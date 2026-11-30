#include <iostream>
#include <array>
#include <cstddef>

// =========================================================
// Day9:参照渡し
//
// 制作者:h		日付：12/01
// =========================================================

//struct Enemy {
//    int hp;
//    int attack;
//};
//
//// 中身を書き換えるので参照で受け取る
//void applyDamage(Enemy& target, int damage) {
//    target.hp -= damage;
//    if (target.hp < 0) {
//        target.hp = 0;
//    }
//}
//
//// 読むだけなので値で受け取る（Day 10のconst参照でさらに良くなる）
//bool isDefeated(Enemy enemy) {
//    return enemy.hp == 0;
//}
//
//// 両方を書き換えるので両方とも参照
//void swapAttack(Enemy& left, Enemy& right) {
//    int keep = left.attack;
//    left.attack = right.attack;
//    right.attack = keep;
//}
//
//int main() {
//    int playerDamage = 70;
//
//    Enemy slime{ 100, 8 };
//    Enemy golem{ 300, 25 };
//
//    applyDamage(slime, playerDamage);
//    std::cout << "slime hp = " << slime.hp
//        << ", defeated = " << isDefeated(slime) << '\n';
//
//    applyDamage(slime, playerDamage);
//    std::cout << "slime hp = " << slime.hp
//        << ", defeated = " << isDefeated(slime) << '\n';
//
//    swapAttack(slime, golem);
//    std::cout << "slime attack = " << slime.attack << '\n';
//    std::cout << "golem attack = " << golem.attack << '\n';
//}

struct Player
{
	int hp;
	int mp;
};

// =========================================================
// 1
// =========================================================

void healPlayer(Player& target, int amount)
{
	int maxHp = 100;
	target.hp += amount;

	if (target.hp > maxHp)
	{
		target.hp = maxHp;
	}
}

void consumeMp(Player& target, int cost)
{
	target.mp -= cost;
}

// =========================================================
// 2
// =========================================================

void transferHp(Player& from, Player& to, int amount)
{
	from.hp -= amount;
	to.hp += amount;
}

// =========================================================
// 3
// =========================================================

void damageAll(std::array<Player, 3>& members, int damage)
{
	for (std::size_t i = 0; i < members.size(); i++)
	{
		members[i].hp -= damage;
	}
}

int main()
{
	// =========================================================
	std::cout << "=1=\n";
	// =========================================================

	Player player = { 60, 10 };
	int cost = 5;
	int healAmount = 50;

	healPlayer(player, healAmount);
	std::cout << "hp = " << player.hp << "\n";
	consumeMp(player, cost);
	std::cout << "mp = " << player.mp << "\n";

	// =========================================================
	std::cout << "=2=\n";
	// =========================================================

	transferHp(player, player, 10);
	std::cout << player.hp << "\n";

	// =========================================================
	std::cout << "=3=\n";
	// =========================================================

	std::array<Player, 3> party{ Player{100,10}, Player{80,5}, Player{60, 0} };

	damageAll(party, 15);
	for (std::size_t i = 0; i < party.size(); i++)
	{
		std::cout << "hp = " << party[i].hp << "\n";
	}

	return 0;
}