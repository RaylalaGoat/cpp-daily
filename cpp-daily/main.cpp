// =========================================================
// Day6:struct(構造体)
//
// 制作者:h		日付：11/22
// =========================================================
#include <cstddef>
#include <iostream>
#include <array>

enum class EnemyKind {
    Slime,
    Bat,
};

struct Enemy {
    EnemyKind kind;
    int hp;
    int attack;
};

// struct を値で受け取る（コピーが渡される）
void printEnemy(Enemy enemy) {
    std::cout << "kind=" << static_cast<int>(enemy.kind)
        << " hp=" << enemy.hp
        << " attack=" << enemy.attack << '\n';
}

// 受け取ったコピーを書き換えても、呼び出し側には影響しない
void damage(Enemy enemy, int amount) {
    enemy.hp = enemy.hp - amount;
    std::cout << "function inside: hp=" << enemy.hp << '\n';
}

// =========================================================
// 1
// =========================================================

struct Vector2
{
    float x;
    float y;
};

Vector2 add(Vector2 a, Vector2 b)
{
    return Vector2{ a.x + b.x, a.y + b.y };
}

// =========================================================
// 2
// =========================================================

struct Unit
{
    int hp;
    double speed;
    char team;
};

// =========================================================
// 3
// =========================================================

enum class ItemKind {
    Potion,
    Ether,
    Bomb,
    Key,
};

struct Item {
    ItemKind kind;
    int count;   // 個数
    int price;   // 1個あたりの値段
};

const int kItemCount = 4;

int totalPrice(std::array<Item, kItemCount> items) {
    int total = 0;
    for (int i = 0; i < kItemCount; ++i) {
        total = total + items[i].count * items[i].price;
    }
    return total;
}

int main() {
    Enemy slime{ EnemyKind::Slime, 20, 3 };
    Enemy bat{ EnemyKind::Bat, 12, 5 };

    printEnemy(slime);
    printEnemy(bat);

    damage(slime, 8);
    std::cout << "after call:      hp=" << slime.hp << '\n';

    slime.hp = slime.hp - 8;
    std::cout << "direct rewrite:  hp=" << slime.hp << '\n';

    std::cout << "sizeof(Enemy)=" << sizeof(Enemy) << '\n';

    // =========================================================
    std::cout << "=1=\n";
    // =========================================================

    Vector2 position{ 10.0f, 7.0f };
    Vector2 velocity{ 4.0f, 6.0f };
    Vector2 next = add(position, velocity);

    std::cout << next.x << " " << next.y << "\n";

    // =========================================================
    std::cout << "=2=\n";
    // =========================================================

    std::cout << "sizeof(Unit) = " << sizeof(Unit) << '\n';
    std::cout << "team  " << offsetof(Unit, team) << '\n';
    std::cout << "hp    " << offsetof(Unit, hp) << '\n';
    std::cout << "speed " << offsetof(Unit, speed) << '\n';

    // =========================================================
    std::cout << "=3=\n";
    // =========================================================

    std::array<Item, kItemCount> inventory{
    Item{ItemKind::Potion, 3, 50},
    Item{ItemKind::Ether,  1, 200},
    Item{ItemKind::Bomb,   5, 30},
    Item{ItemKind::Key,    1, 0},
    };

    std::cout << "total = " << totalPrice(inventory) << '\n';

    return 0;
}