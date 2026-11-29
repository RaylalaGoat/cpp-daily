#include <array>
#include <iostream>
#include <cstddef>

// =========================================================
// Day8:参照
//
// 制作者:h		日付：11/30
// =========================================================

struct Enemy
{
    int hp;
    int attack;
};

struct Player
{
    int hp;
    int mp;
};

int main()
{
    //int playerHp = 100;
    //int& playerHpRef = playerHp;   // playerHp の別名

    //playerHpRef = 80;              // 別名ごしに書き換える
    //std::cout << "playerHp    = " << playerHp << '\n';
    //std::cout << "playerHpRef = " << playerHpRef << '\n';

    //playerHp -= 30;                // 本体を書き換える
    //std::cout << "playerHp    = " << playerHp << '\n';
    //std::cout << "playerHpRef = " << playerHpRef << '\n';

    //Enemy slime = { 30, 5 };
    //int& slimeHp = slime.hp;       // メンバへの別名
    //slimeHp -= 12;
    //std::cout << "slime.hp    = " << slime.hp << '\n';

    //std::array<int, 3> enemyHps = { 30, 40, 50 };
    //int& secondHp = enemyHps[1];   // 要素への別名
    //secondHp = 0;
    //std::cout << "enemyHps[1] = " << enemyHps[1] << '\n';

    //std::cout << "sizeof(int)         = " << sizeof(int) << '\n';
    //std::cout << "sizeof(playerHpRef) = " << sizeof(playerHpRef) << '\n';

    // =========================================================
    std::cout << "=1=\n";
    // =========================================================

    Player player = { 30, 5 };
    int& currentMp = player.mp;
    int heal = 20;
    currentMp += heal;
    std::cout << player.mp << "\n";

    // =========================================================
    std::cout << "=2=\n";
    // =========================================================

    int a = 10;
    int b = 1;
    int& r = a;
    r = b;

    std::cout << a << " " << b << " " << r << "\n";

    // =========================================================
    std::cout << "=3=\n";
    // =========================================================
    std::array<Enemy, 3> enemies = { { {40, 5}, {20, 8}, {30, 12} } };
    std::size_t weakestIndex = 0;

    for (std::size_t i = 1; i < enemies.size(); ++i)
    {
        if (enemies[i].hp < enemies[weakestIndex].hp)
        {
            weakestIndex = i;
        }
    }
    Enemy& weakest = enemies[weakestIndex];
    const int damage = 10;
    weakest.hp -= damage;

    std::cout << enemies[weakestIndex].hp << "\n";

    return 0;
}