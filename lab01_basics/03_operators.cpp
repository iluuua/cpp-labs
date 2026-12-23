#include <iostream>
#include "console.h"

using namespace std;

int main() {
    setupConsole();

    int a = 17;
    int b = 5;
    int c = 3;
    cout << "a + b + c = " << a + b + c << "\n";
    cout << "a - b - c = " << a - b - c << "\n";
    cout << "a * b * c = " << a * b * c << "\n";
    // Целые числа делятся нацело: 17 / 5 = 3, затем 3 / 3 = 1.
    // Чтобы получить дробь, одно из чисел нужно сделать вещественным.
    cout << "a / b / c = " << a / b / c << "\n";
    cout << "a / b / c (вещественное) = " << static_cast<double>(a) / b / c << "\n";
    cout << "a % b = " << a % b << "\n";

    // Посчитал заранее: 100 / 20 = 5, 145 - 5 = 140, 140 / 20 = 7, 7 * 50 = 350, 350 + 45 = 395.
    int expression = (((145 - 100 / 20) / 20) * 50) + 45;
    cout << "expression = " << expression << "\n";

    // 3 = 011, 7 = 111 в двоичной записи.
    int x = 3;
    int y = 7;
    int andResult = x & y;      // 011 = 3
    int orResult = x | y;       // 111 = 7
    int xorResult = x ^ y;      // 100 = 4
    int notX = ~x;              // все биты наоборот, получается -4
    int xShiftRight = x >> 1;   // 001 = 1, то же что деление на 2
    int xShiftLeft = x << 1;    // 110 = 6, то же что умножение на 2
    cout << "andResult = " << andResult << "\n";
    cout << "orResult = " << orResult << "\n";
    cout << "xorResult = " << xorResult << "\n";
    cout << "notX = " << notX << "\n";
    cout << "xShiftRight = " << xShiftRight << "\n";
    cout << "xShiftLeft = " << xShiftLeft << "\n";

    bool yes = true;
    bool no = false;
    // yes != no даёт true, поэтому всё выражение равно true.
    bool combined = yes && (yes && ((yes && yes) || no) && (no || yes != no));
    cout << "combined = " << combined << "\n";

    // Когда слева от || уже true, правую часть можно пропустить.
    bool guess = 25 < 48 && (23 > (3 + 15) || (2 < 8 && (5 >= 2 && 15 < 15)));
    cout << "guess = " << guess << "\n";

    return 0;
}
