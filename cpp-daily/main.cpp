#include <iostream>

// =========================================================
// Day17:classとアクセス指定(カプセル化)
//
// 制作者:h		日付：12/18
// =========================================================

// =========================================================
// 1
// =========================================================

constexpr int kMaxAmmo = 3;

class Ammo
{
public:
	bool Fire()
	{
		if (count_ <= 0)
		{
			return false;
		}

		--count_;
		return true;
	}

	void Reload()
	{
		count_ = kMaxAmmo;
	}

	int GetCount()
	{
		return count_;
	}

private:
	int count_ = kMaxAmmo;
};

// =========================================================
// 2
// =========================================================

constexpr int kDefaultMaxHp = 100;

class Health
{
public:
	void TakeDamage(int amount)
	{
		if (amount <= 0)
		{
			return;
		}

		hp_ -= amount;
		
		if (hp_ < 0)
		{
			hp_ = 0;
		}
	}
	
	int GetHp()
	{
		return hp_;
	}

	bool IsDead()
	{
		return hp_ == 0;
	}

private:
	int hp_ = kDefaultMaxHp;
	//int maxHp_ = kDefaultMaxHp;
};

//struct HealthData
//{
//	int hp = kDefaultMaxHp;
//	int maxHp = kDefaultMaxHp;
//};

// =========================================================
// 3
// =========================================================

constexpr int kCooldownFrames = 3;

class Cooldown
{
public:
	bool Use()
	{
		if (remainingFrames_ > 0)
		{
			return false;
		}

		remainingFrames_ = kCooldownFrames;

		return true;
	}

	void Update(int elapsedFrames)
	{
		if (elapsedFrames < 0)
		{
			return;
		}

		remainingFrames_ -= elapsedFrames;

		if (remainingFrames_ < 0)
		{
			remainingFrames_ = 0;
		}
	}

	bool IsReady()
	{
		if (remainingFrames_ == 0)
		{
			return true;
		}

		return false;
	}

	int GetRemainingFrames()
	{
		return remainingFrames_;
	}

private:
	int remainingFrames_ = 0;
};

int main()
{
	// =========================================================
	std::cout << "=1=\n";
	// =========================================================

	constexpr int kShotCount = 4;

	Ammo ammo;

	for (int i = 0; i < kShotCount; ++i)
	{
		if (ammo.Fire())
		{
			std::cout << "Bang 残り: " << ammo.GetCount() << "\n";
		}
		else
		{
			std::cout << "カチッ(弾切れ)\n";
		}
	}
	ammo.Reload();
	std::cout << "リロード 残り:" << ammo.GetCount() << "\n";

	// =========================================================
	std::cout << "=2=\n";
	// =========================================================

	//HealthData data{ 50, 100 };
	//Health player{ 50, 100 };

	constexpr int kSwordDamage = 30;

	Health enemy;

	std::cout << "HP: " << enemy.GetHp() << ", dead " << enemy.IsDead() << "\n";
	enemy.TakeDamage(kSwordDamage);
	std::cout << "HP: " << enemy.GetHp() << ", dead " << enemy.IsDead() << "\n";

	// =========================================================
	std::cout << "=3=\n";
	// =========================================================
	  
	constexpr int kFrameCount = 5;
	constexpr int kOneFrame = 1;
	constexpr int kInvalidFrames = -5;
	constexpr int kLongTime = 100;

	Cooldown fireball;

	for (int frame = 0; frame < kFrameCount; ++frame)
	{
		if (fireball.Use())
		{
			std::cout << "フレーム" << frame << ": ファイアーボール発動!\n";
		}
		else
		{
			std::cout << "フレーム" << frame << ": クールダウン中 残り" << fireball.GetRemainingFrames() << ", 準備OK: " << fireball.IsReady() << "\n";
		}
		fireball.Update(kOneFrame);
	}

	fireball.Update(kInvalidFrames);
	std::cout << "負の時間を渡した 残り" << fireball.GetRemainingFrames() << "\n";

	fireball.Update(kLongTime);
	std::cout << "長時間経過後 残り" << fireball.GetRemainingFrames() << ", 準備OK: " << fireball.IsReady() << "\n";

	return 0;
}