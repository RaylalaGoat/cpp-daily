#include <iostream>
#include <array>
#include <cstddef>

// =========================================================
// Day13:ポインタと配列
//
// 制作者:h		日付：12/13
// =========================================================

// =========================================================
// 1
// =========================================================

int FindMinHp(const int* hpList, std::size_t count)
{
	int minHp = hpList[0];
	for (std::size_t i = 1; i < count; i++)
	{
		if (hpList[i] < minHp)
		{
			minHp = hpList[i];
		}
	}
	return minHp;
}

// =========================================================
// 2
// =========================================================

void PrintSize(const int values[8])
{
	std::cout << "関数内 配列バイト数       :" << sizeof(values) << "\n";
	std::cout << "関数内 要素一個のバイト数 :" << sizeof(values[0]) << "\n";

	std::cout << "関数内 要素数             :" << sizeof(values) / sizeof(values[0]) << "\n";
}

// =========================================================
// 3
// =========================================================

bool AddBullet(int* bulletX, std::size_t capacity, std::size_t& count, int x)
{
	if (count >= capacity)
	{
		return false;
	}
	bulletX[count] = x;
	count += 1;
	return true; 
}

int main()
{
	// =========================================================
	std::cout << "=1=\n";
	// =========================================================

	const std::size_t hpCount = 5;
	const int enemyHp[hpCount] = { 50, 30, 80, 10, 60 };
	const std::array<int, hpCount> enemies = { 50, 30, 80, 10, 60 };

	const int arrayMinHp = FindMinHp(enemyHp, hpCount);
	std::cout << "配列       : " << arrayMinHp << "\n";

	const int stdArrayMinHp = FindMinHp(enemies.data(), enemies.size());
	std::cout << "std::array : " << stdArrayMinHp << "\n";

	// =========================================================
	std::cout << "=2=\n";
	// =========================================================

	const int scores[8] = { 1, 2, 3, 4, 5, 6, 7, 8 };

	PrintSize(scores);
	std::cout << "main 配列のバイト数       :" << sizeof(scores) << "\n";
	std::cout << "main 要素数               :" << sizeof(scores) / sizeof(scores[0]) << "\n";

	// =========================================================
	std::cout << "=3=\n";
	// =========================================================

	const std::size_t maxBullets = 3;
	int bulletX[maxBullets] = {};
	std::size_t bulletCount = 0;

	if (AddBullet(bulletX, maxBullets, bulletCount, 100))
	{
		std::cout << "100追加 成功\n";
	}
	else
	{
		std::cout << "100追加 失敗\n";
	}
	if (AddBullet(bulletX, maxBullets, bulletCount, 200))
	{
		std::cout << "200追加 成功\n";
	}
	else
	{
		std::cout << "200追加 失敗\n";
	}
	if (AddBullet(bulletX, maxBullets, bulletCount, 300))
	{
		std::cout << "300追加 成功\n";
	}
	else
	{
		std::cout << "300追加 失敗\n";
	}
	if (AddBullet(bulletX, maxBullets, bulletCount, 400))
	{
		std::cout << "400追加 成功\n";
	}
	else
	{
		std::cout << "400追加 失敗\n";
	}

	std::cout << "bulletX[0] : " << bulletX[0] << "\n";
	std::cout << "bulletX[1] : " << bulletX[1] << "\n";
	std::cout << "bulletX[2] : " << bulletX[2] << "\n";
	std::cout << "弾の数     : " << bulletCount << "\n";

	return 0;
}