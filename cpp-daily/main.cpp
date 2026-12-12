#include <iostream>
#include <array>
#include <cstddef>

// =========================================================
// Day11:nullptr
//
// 制作者:h		日付：12/03
// =========================================================

// =========================================================
// 1
// =========================================================

struct Enemy {
    int id;
    int hp;
    int distance;
};

const std::size_t kEnemyCount = 3;

const Enemy* findTargetInRange(const std::array<Enemy, kEnemyCount>& enemies, int range)
{
    for (std::size_t i = 0; i < enemies.size(); ++i)
    {
        const Enemy& enemy = enemies[i];

        if (enemy.hp > 0 && enemy.distance <= range)
        {
            return &enemy;
        }
    }

    return nullptr;
}

// =========================================================
// 2
// =========================================================

int getHp(const Enemy* enemy)
{
    if (enemy == nullptr)
    {
        return -1;
    }
    return enemy->hp;
}

// =========================================================
// 3
// =========================================================

struct Turret
{
    const Enemy* target;
};

void updateTarget(Turret& turret, const std::array<Enemy, kEnemyCount>& enemies, int range)
{
    if (turret.target != nullptr && turret.target->hp > 0)
    {
        return;
    }
    turret.target = findTargetInRange(enemies, range);
}

void printTarget(const Turret& turret)
{
    if (turret.target == nullptr)
    {
        std::cout << "none\n";
        return;
    }
    std::cout << turret.target->hp << "\n";
}

int main()
{
    // =========================================================
    std::cout << "=1=\n";
    // =========================================================

    std::array<Enemy, kEnemyCount> enemies = { {
        {1, 10, 8},
        {2, 20, 4},
        {3, 30, 5},
    } };

    const int kAttackRange = 5;

    const Enemy* target = findTargetInRange(enemies, kAttackRange);

    if (target == nullptr)
    {
        std::cout << "none\n";
    }
    else
    {
        std::cout << target->id << "\n";
    }

    // =========================================================
    std::cout << "=2=\n";
    // =========================================================

    const Enemy slime = { 1, 30, 4 };

    const Enemy* target2 = &slime;
    std::cout << getHp(target2) << std::endl;

    const Enemy* noTarget = nullptr;
    std::cout << getHp(noTarget) << std::endl;

    // =========================================================
    std::cout << "=3=\n";
    // =========================================================

    Turret turret = { nullptr };

    updateTarget(turret, enemies, kAttackRange);
    printTarget(turret);

    updateTarget(turret, enemies, kAttackRange);
    printTarget(turret);

    enemies[1].hp = 0;
    updateTarget(turret, enemies, kAttackRange);
    printTarget(turret);

    enemies[2].hp = 0;
    updateTarget(turret, enemies, kAttackRange);
    printTarget(turret);


    return 0;
}