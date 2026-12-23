#include <iostream>
#include <stdexcept>
#include "console.h"

using namespace std;

int main() {
    setupConsole();

    cout << "Введите число 1, 2 или 3: ";
    int number = 0;
    cin >> number;  // если ввести не число, number останется 0

    try {
        switch (number) {
        case 1:
            cout << "Один\n";
            break;
        case 2:
            cout << "Два\n";
            break;
        case 3:
            cout << "Три\n";
            break;
        default:
            throw invalid_argument("ожидалось 1, 2 или 3");
        }
    } catch (const invalid_argument&) {
        cout << "Некорректное значение\n";
    }

    return 0;
}
