#include "Weapon.h"

#include <iostream>

using namespace std;

Weapon::Weapon(const string& name, float damage, float weight)
    : name(name), damage(damage), weight(weight) {}

Weapon::Weapon() : Weapon("Палка", 5, 1) {}

Weapon::~Weapon() {
    cout << "Оружие «" << name << "» (урон " << damage << ", вес " << weight
         << ") удаляется\n";
}

string Weapon::getName() const {
    return name;
}

float Weapon::getDamage() const {
    return damage;
}

float Weapon::getWeight() const {
    return weight;
}

void Weapon::setDamage(float newDamage) {
    damage = newDamage < 0 ? 0 : newDamage;
}

bool Weapon::isTooHeavy(float maxWeight) const {
    return maxWeight < weight;
}

float Weapon::totalWeight(const Weapon& other) const {
    // Не дублируем сложение, а зовём перегрузку с числом.
    return totalWeight(other.weight);
}

float Weapon::totalWeight(float otherWeight) const {
    return weight + otherWeight;
}
