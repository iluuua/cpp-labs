#include <iostream>
#include "Characteristic.h"
#include "MyMath.h"
#include "Weapon.h"
#include "console.h"

using namespace std;

void printWeapon(const Weapon& weapon) {
    cout << weapon.getName() << ": урон " << weapon.getDamage()
         << ", вес " << weapon.getWeight() << "\n";
}

int main() {
    setupConsole();
    cout << boolalpha;

    cout << "== Конструкторы ==\n";
    Weapon sword("Меч", 25, 3.5f);
    Weapon stick;
    printWeapon(sword);
    printWeapon(stick);

    cout << "\n== Динамический объект ==\n";
    Weapon* axe = new Weapon("Топор", 40, 6);
    printWeapon(*axe);
    delete axe;  // деструктор топора сработает прямо здесь

    cout << "\n== Методы ==\n";
    cout << "Меч слишком тяжёлый, если можно поднять 3 кг? " << sword.isTooHeavy(3) << "\n";
    cout << "Меч слишком тяжёлый, если можно поднять 10 кг? " << sword.isTooHeavy(10) << "\n";
    cout << "Меч и палка вместе весят " << sword.totalWeight(stick) << " кг\n";
    cout << "Меч и ещё 2 кг: " << sword.totalWeight(2) << " кг\n";

    cout << "\n== Сеттер урона ==\n";
    sword.setDamage(30);
    printWeapon(sword);
    sword.setDamage(-10);  // отрицательный урон превратится в 0
    printWeapon(sword);
    sword.setDamage(30);

    cout << "\n== Дружественный класс ==\n";
    Characteristic strength(12);
    cout << "Сила 12 и меч с уроном 30 дают " << strength.getDamage(sword) << "\n";

    cout << "\n== Статические методы MyMath ==\n";
    cout << "7 + 3 = " << MyMath::add(7, 3) << "\n";
    cout << "7 - 3 = " << MyMath::sub(7, 3) << "\n";
    cout << "7 * 3 = " << MyMath::mult(7, 3) << "\n";
    cout << "7 / 2 = " << MyMath::div(7, 2) << "\n";
    cout << "Вызовов методов MyMath: " << MyMath::getCallCount() << "\n";

    cout << "\nmain закончился, дальше деструкторы локальных объектов:\n";
    return 0;
}
