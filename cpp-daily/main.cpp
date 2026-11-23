// =========================================================
// Day7:第1週の復習（型・static_cast・値渡し・std::array・enum class・struct）
//
// 制作者:h		日付：11/23
// =========================================================
#include <array>
#include <iostream>

const int enemyCount = 4;

enum class ElementType
{
	Fire,
	Water,
	Wind,
};

struct Enemy
{
	char rank;
	int hp;
	int attack;
	ElementType element;
};

int totalHp(std::array<Enemy, enemyCount> enemies)
{
	int hpSum = 0;
	for (int i = 0; i < enemyCount; i++)
	{
		hpSum = hpSum + enemies[i].hp;
	}
	return hpSum;
}

double averageAttack(std::array<Enemy, enemyCount> enemies)
{
	double attackSum = 0;
	for (int i = 0; i < enemyCount; i++)
	{
		attackSum = attackSum + enemies[i].attack;
	}
	return attackSum / enemyCount;
}

int countByElement(std::array<Enemy, enemyCount> enemies, ElementType target)
{
	int elementCount = 0;
	for (int i = 0; i < enemyCount; i++)
	{
		if (enemies[i].element == target)
		{
			elementCount++;
		}
	}
	return elementCount;
}

int main()
{
	
	const std::array<Enemy, enemyCount> enemies{ {
	{'A', 100, 10, ElementType::Fire},
	{'B',  80, 15, ElementType::Water},
	{'C', 120,  8, ElementType::Wind},
	{'D',  60, 20, ElementType::Water},
	} };
	
	const int hpSum = totalHp(enemies);
	std::cout << "total HP      : " << hpSum << '\n';
	std::cout << "average attack: " << averageAttack(enemies) << '\n';
	std::cout << "water enemies : " << countByElement(enemies, ElementType::Water) << '\n';
	std::cout << "sizeof(Enemy) : " << sizeof(Enemy) << '\n';

	return 0;
}