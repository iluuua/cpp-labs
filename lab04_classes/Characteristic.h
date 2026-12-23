#pragma once

#include "Weapon.h"

class Characteristic {
public:
    explicit Characteristic(float strength);

    float getDamage(const Weapon& weapon) const;

private:
    float strength;
};
