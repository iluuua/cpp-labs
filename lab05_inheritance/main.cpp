#include <iostream>
#include <type_traits>
#include "DisposableWeapon.h"
#include "Hands.h"
#include "MagicWeapon.h"
#include "Player.h"
#include "console.h"

using namespace std;

// Из-за attack() = 0 создать объект Weapon нельзя.
static_assert(is_abstract_v<Weapon>, "Weapon должен быть абстрактным");

void printWeaponType(const Weapon& weapon) {
    WeaponType type = weapon.getType();
    if (type == WeaponType::ONEHANDED) {
        cout << "Одноручное оружие\n";
    } else if (type == WeaponType::TWOHANDED) {
        cout << "Двуручное оружие\n";
    } else if (type == WeaponType::BOW) {
        cout << "Лук\n";
    } else if (type == WeaponType::CROSSBOW) {
        cout << "Арбалет\n";
    }
}

int main() {
    setupConsole();
    cout << boolalpha;

    MagicWeapon staff("Посох огня", 20, 2.5f, WeaponType::TWOHANDED, 15);
    MagicWeapon wand;
    DisposableWeapon grenade("Граната", 30, 0.5f, WeaponType::ONEHANDED);

    cout << "== Тип оружия ==\n";
    cout << staff.getName() << ": ";
    printWeaponType(staff);
    cout << grenade.getName() << ": ";
    printWeaponType(grenade);

    cout << "\n== Структура игрока ==\n";
    Player player;
    player.id = 1;
    player.login = "dragon_slayer";
    player.password = "qwerty123";
    player.print();

    cout << "\n== Магическое оружие ==\n";
    cout << staff.getName() << ": базовый урон " << staff.Weapon::getDamage()
         << ", дополнительный " << staff.getExtraDamage()
         << ", итого " << staff.getDamage() << "\n";
    cout << wand.getName() << " (конструктор без параметров): итого "
         << wand.getDamage() << "\n";
    cout << "Посох слишком тяжёлый для 2 кг? " << staff.isTooHeavy(2) << "\n";
    cout << "Посох и палочка весят " << staff.totalWeight(wand) << " кг\n";

    cout << "\n== Сравнение по урону ==\n";
    cout << "Посох > граната: " << (staff > grenade) << "\n";
    cout << "Посох < граната: " << (staff < grenade) << "\n";
    cout << "Палочка < граната: " << (wand < grenade) << "\n";

    cout << "\n== Атака ==\n";
    staff.attack();
    grenade.attack();
    grenade.attack();

    cout << "\n== Шаблон Hands ==\n";
    Hands<MagicWeapon, DisposableWeapon> hands(staff, grenade);
    cout << "В левой руке " << hands.getLeft().getName()
         << ", в правой " << hands.getRight().getName() << "\n";
    hands.setLeft(wand);
    cout << "Теперь в левой руке " << hands.getLeft().getName() << "\n";

    Hands<int, int> weaponIds(101, 205);
    cout << "id в руках: " << weaponIds.getLeft() << " и " << weaponIds.getRight() << "\n";
    weaponIds.setRight(307);
    cout << "Сменили правую руку: " << weaponIds.getRight() << "\n";

    return 0;
}
