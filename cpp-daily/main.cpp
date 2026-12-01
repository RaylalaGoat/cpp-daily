#include <iostream>

// =========================================================
// Day11:ポインタの基本
//
// 制作者:h		日付：12/02
// =========================================================

struct Enemy
{
    int hp;
    int attack;
};

Enemy* selectWeakerEnemy(Enemy* first, Enemy* second)
{
    if (first->hp < second->hp)
    {
        return first;
    }
    return second;
}

int main()
{
    int gold = 500;
    int* goldptr = &gold;

    *goldptr -= 200;

    std::cout << gold << "\n";
    std::cout << goldptr << "\n";
    std::cout << &goldptr << "\n";
    std::cout << *goldptr << "\n";

    int* aPtr, bPtr;
    std::cout << sizeof(aPtr) << " " << sizeof(bPtr) << "\n";
    std::cout << &aPtr << "\n";
    std::cout << &bPtr << "\n";

    Enemy enemy1{ 50, 10 };
    Enemy enemy2{ 45, 7 };

    Enemy* weaker = selectWeakerEnemy(&enemy1, &enemy2);
    int kAttackDamage = 10;
    weaker->hp -= kAttackDamage;

    std::cout << enemy1.hp << " " << enemy2.hp << "\n";

    return 0;
}