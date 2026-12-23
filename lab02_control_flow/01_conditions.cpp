#include <iostream>
#include "console.h"

using namespace std;

int main() {
    setupConsole();

    double first = 0;
    double second = 0;
    cout << "Введите первое число: ";
    cin >> first;
    cout << "Введите второе число: ";
    cin >> second;
    if (!cin) {
        cout << "Нужно было ввести числа\n";
        return 1;
    }

    cout << "Среднее арифметическое: " << (first + second) / 2 << "\n";

    char operation = ' ';
    cout << "Введите знак операции (+, -, * или /): ";
    cin >> operation;

    /*
    Первая версия, на if.

    if (operation == '+') {
        cout << first << " + " << second << " = " << first + second << "\n";
    } else if (operation == '-') {
        cout << first << " - " << second << " = " << first - second << "\n";
    } else if (operation == '*') {
        cout << first << " * " << second << " = " << first * second << "\n";
    } else if (operation == '/') {
        if (second == 0) {
            cout << "На ноль делить нельзя\n";
        } else {
            cout << first << " / " << second << " = " << first / second << "\n";
        }
    } else {
        cout << "Не знаю операцию " << operation << "\n";
    }
    */

    switch (operation) {
    case '+':
        cout << first << " + " << second << " = " << first + second << "\n";
        break;
    case '-':
        cout << first << " - " << second << " = " << first - second << "\n";
        break;
    case '*':
        cout << first << " * " << second << " = " << first * second << "\n";
        break;
    case '/':
        if (second == 0) {
            cout << "На ноль делить нельзя\n";
        } else {
            cout << first << " / " << second << " = " << first / second << "\n";
        }
        break;
    default:
        cout << "Не знаю операцию " << operation << "\n";
    }

    return 0;
}
