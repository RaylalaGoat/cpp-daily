#include <iostream>
#include <array>

// =========================================================
// Day14:W2復習(参照とポインタ)
//
// 制作者:h		日付：12/13
// =========================================================

const int kEnemyCount = 4;

enum class EnemyType
{
	Slime,
	Goblin,
	Dragon,
};

struct Enemy
{
	EnemyType type;
	int hp;
	int attack;
};

void applyDamage(Enemy& target, const int damage)
{
	target.hp -= damage;

	if (target.hp <= 0)
	{
		target.hp = 0;
	}

}

int totalHp(const std::array<Enemy, kEnemyCount>& enemies)
{
	int sumHp = 0;
	for (std::size_t i = 0; i < enemies.size(); i++)
	{
		sumHp += enemies[i].hp;
	}
	return sumHp;
}

Enemy* findStrongestAlive(Enemy* first, Enemy* last)
{
	Enemy* strongest = nullptr;
	for (Enemy* it = first; it != last; ++it)
	{
		if (it->hp <= 0)
		{
			continue;
		}
		if (strongest == nullptr || it->attack > strongest->attack)
		{
			strongest = it;
		}
	}
	return strongest;

}

const char* typeName(EnemyType type)
{
	switch (type)
	{
	case EnemyType::Slime:  return "Slime";
	case EnemyType::Goblin: return "Goblin";
	case EnemyType::Dragon: return "Dragon";
	}
	return "Unknown";
}

int main()
{
	const int attack = 30;

	std::array<Enemy, kEnemyCount> enemies =
	{ {
		{EnemyType::Slime, 20, 3},
		{EnemyType::Goblin, 45, 9},
		{EnemyType::Dragon, 90, 25},
		{EnemyType::Goblin, 0, 9},
	} };

	std::cout << "合計hp:" << totalHp(enemies) << "\n";

	int turn = 1;
	Enemy* target = findStrongestAlive(enemies.data(), enemies.data() + enemies.size());
	while (target != nullptr)
	{
		applyDamage(*target, attack);
		std::cout << "ターン" << turn << " " << typeName(target->type) << " 残りhp:" << target->hp << "\n";

		++turn;
		target = findStrongestAlive(enemies.data(), enemies.data() + enemies.size());
	}

	if (totalHp(enemies) == 0)
	{
		std::cout << "全滅しました" << "\n";
	}

	return 0;
}