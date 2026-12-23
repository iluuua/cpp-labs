#include "Player.h"

#include <iostream>

using namespace std;

void Player::print() const {
    cout << "Игрок #" << id << ", логин: " << login << ", пароль: " << password << "\n";
}
