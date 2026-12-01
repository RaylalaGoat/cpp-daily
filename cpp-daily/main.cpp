#include <iostream>
#include <array>
#include <cstddef>

// =========================================================
// Day10:const参照
//
// 制作者:h		日付：12/01
// =========================================================

struct Weapon
{
	int power;
	int durability;
};

struct EnemyStatus {
	int hp;
	int attack;
};

void printStatus(const Weapon& weapon)
{
	std::cout << "力 = " << weapon.power << " " << "耐久 = " << weapon.durability << "\n";
}

const int& minValue(const int& a, const int& b)
{
	if (a < b)
	{
		return a;
	}
	return b;
}

void applyBuff(EnemyStatus& target, const EnemyStatus& source)
{
	const int buffAmount = source.attack;
	target.attack += buffAmount;
	target.hp += buffAmount;
}

int main()
{
	const Weapon sword{ 30, 100 };
	Weapon axe{ 50, 80 };

	EnemyStatus boss{ 100, 10 };

	printStatus(sword);
	printStatus(axe);

	const int smallest = minValue(3, 7);
	std::cout << smallest << "\n";

	applyBuff(boss, boss);
	std::cout << boss.hp << " " << boss.attack << "\n";

	return 0;
}