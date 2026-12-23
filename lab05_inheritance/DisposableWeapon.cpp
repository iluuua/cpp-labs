#include "DisposableWeapon.h"

#include <iostream>

using namespace std;

DisposableWeapon::DisposableWeapon(const string& name, float damage, float weight,
                                   WeaponType type)
    : Weapon(name, damage, weight, type) {}

bool DisposableWeapon::isUsed() const {
    return used;
}

void DisposableWeapon::attack() {
    if (used) {
        cout << "Оружие уже было использовано\n";
        return;
    }
    cout << "Атакуем одноразовым оружием\n";
    used = true;
}
