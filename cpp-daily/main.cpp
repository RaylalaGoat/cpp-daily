//#include <iostream>
//
//// =========================================================
//// Day15:constとconstexpr
////
//// 制作者:h		日付：12/14
//// =========================================================
//
//// =========================================================
//// 1
//// =========================================================
//
//constexpr int kMaxHp = 100;
//constexpr int kAttackCount = 4;
//constexpr int kExpPerLevel = 10;
//constexpr int kAttackDamage = 30;
//
//constexpr int CalcRequiredExp(const int level, const int expLevel)
//{
//	return level * level * expLevel;
//}
//
//// =========================================================
//// 3
//// =========================================================
//
//void PrintHp(const int hp, const int maxHp)
//{
//	std::cout << "HP: " << hp << " / " << maxHp << "\n";
//}
//
//void ApplyDamage(int& hp, const int attack)
//{
//	std::cout << "ダメージ: " << attack << "\n";
//	hp -= attack;
//	if (hp <= 0)
//	{
//		hp = 0;
//	}
//}
//
//int main()
//{
//	// =========================================================
//	std::cout << "=1=\n";
//	// =========================================================
//
//	constexpr int kSampleLevel = 5;
//	constexpr int levelExp = CalcRequiredExp(kSampleLevel, kExpPerLevel);
//
//	std::cout << "レベル:" << kSampleLevel << "に必要な経験値: " << levelExp << "\n";
//
//	std::cout << "レベルを入力:";
//	int level = 0;
//	std::cin >> level;
//	const int levelPerExp = CalcRequiredExp(level, kExpPerLevel);
//	std::cout << "レベル:" << level << "に必要な経験値: " << levelPerExp << "\n";
//
//	// =========================================================
//	// std::cout << "=2=\n";
//	// =========================================================
//
//	//constexpr int kHugeExp = CalcRequiredExp(20000, kExpPerLevel);
//	//std::cout << kHugeExp << "\n";
//
//	// =========================================================
//	std::cout << "=3=\n";
//	// =========================================================
//
//	int playerHp = kMaxHp;
//
//	PrintHp(playerHp, kMaxHp);
//
//	for (int i = 0; i < kAttackCount; i++)
//	{
//		ApplyDamage(playerHp, kAttackDamage);
//		PrintHp(playerHp, kMaxHp);
//	}
//
//	return 0;
//}
//
////#include <iostream>
////
////constexpr int kMaxHp = 100;
////constexpr int kAttackDamage = 30;
////constexpr int kAttackCount = 4;
////
////// 読むだけなので、指す先を書き換えられない const int* で受け取る
////void PrintHpByPointer(const int* hp)
////{
////	std::cout << "HP: " << *hp << " / " << kMaxHp << "\n";
////}
////
////// HPを減らすので、書き換えられる int* で受け取る
////void ApplyDamageByPointer(int* hp, const int damage)
////{
////	std::cout << "ダメージ " << damage << "\n";
////	*hp -= damage;
////	if (*hp < 0)
////	{
////		*hp = 0;
////	}
////}
////
////int main()
////{
////	int playerHp = kMaxHp;
////
////	PrintHpByPointer(&playerHp);
////	for (int i = 0; i < kAttackCount; ++i)
////	{
////		ApplyDamageByPointer(&playerHp, kAttackDamage);
////		PrintHpByPointer(&playerHp);
////	}
////
////	return 0;
////}

#include <iostream>

void DamageByValue(int hp)
{
	hp -= 30;
	std::cout << "関数の中のhp: " << hp << "\n";
}

void DamageByPointer(int* hp)
{
	std::cout << "受け取った住所: " << hp << "\n";
	*hp -= 30;
}

int main()
{
	int playerHp = 100;
	std::cout << "playerHpの住所: " << &playerHp << "\n";

	DamageByValue(playerHp);
	std::cout << "値渡し後のplayerHp: " << playerHp << "\n";

	DamageByPointer(&playerHp);
	std::cout << "ポインタ渡し後のplayerHp: " << playerHp << "\n";
	return 0;
}