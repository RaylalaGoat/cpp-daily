#include <iostream>

// =========================================================
// Day16:namespace
//
// 制作者:h		日付：12/16
// =========================================================

// =========================================================
// 1
// =========================================================

namespace Game::Player
{
	constexpr int kMaxHp = 100;

	int clampHp(int hp)
	{
		if (hp < 0)
		{
			return 0;
		}
		if (hp > kMaxHp)
		{
			return kMaxHp;
		}
		return hp;
	}
}

namespace Game::Enemy
{
	constexpr int kMaxHp = 50;

	int clampHp(int hp)
	{
		if (hp < 0)
		{
			return 0;
		}
		if (hp > kMaxHp)
		{
			return kMaxHp;
		}
		return hp;
	}
}

// =========================================================
// 2
// =========================================================

namespace Ui
{
	constexpr int kScale = 2;
}

// =========================================================
// 3
// =========================================================

constexpr int kFrameRate = 60;

namespace Game
{
	constexpr int kFrameRate = 30;

	void printFrameRates()
	{
		std::cout << "Game   : " << kFrameRate << " fps\n";
		std::cout << "Global : " << ::kFrameRate << " fps\n";
	}
}

namespace Game
{
	constexpr int kMillisecondsPerSecond = 1000;

	void printFrameTime()
	{
		std::cout << "FrameTime : " << kMillisecondsPerSecond / kFrameRate << " ms\n";
	}
}

int main()
{
	// =========================================================
	std::cout << "=1=\n";
	// =========================================================

	std::cout << "Player: 150 -> " << Game::Player::clampHp(150) << "\n";
	std::cout << "Player: -20 -> " << Game::Player::clampHp(-20) << "\n";

	std::cout << "Enemy :  80 -> " << Game::Enemy::clampHp(80) << "\n";
	std::cout << "Enemy :  30 -> " << Game::Enemy::clampHp(30) << "\n";

	// =========================================================
	std::cout << "=2=\n";
	// =========================================================
	{
		int kScale = 1;
	
		using namespace Ui;
		std::cout << kScale << "\n";
	}
	//using Ui::kScale;
	//std::cout << kScale << "\n";

	// =========================================================
	std::cout << "=3=\n";
	// =========================================================

	Game::printFrameRates();
	Game::printFrameTime();

	return 0;
}