#pragma once

#include <string>
#include "WeaponType.h"

class Weapon {
public:
    Weapon(const std::string& name, float damage, float weight, WeaponType type);
    Weapon();
    virtual ~Weapon() = default;

    std::string getName() const;
    // При вызове через Weapon& урон зависит от вида оружия.
    virtual float getDamage() const;
    float getWeight() const;
    WeaponType getType() const;

    void setDamage(float newDamage);

    bool isTooHeavy(float maxWeight) const;
    float totalWeight(const Weapon& other) const;
    float totalWeight(float otherWeight) const;

    virtual void attack() = 0;

    // Сравниваем полный урон с учётом магии.
    bool operator>(const Weapon& other) const;
    bool operator<(const Weapon& other) const;

private:
    std::string name;
    float damage;
    float weight;
    WeaponType type;
};
