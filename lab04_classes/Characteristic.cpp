#include "Characteristic.h"

Characteristic::Characteristic(float strength) : strength(strength) {}

float Characteristic::getDamage(const Weapon& weapon) const {
    // В Weapon есть friend class Characteristic, поэтому здесь доступно поле damage.
    return strength + weapon.damage;
}
