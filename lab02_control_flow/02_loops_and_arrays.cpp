#include <iostream>
#include <limits>
#include "console.h"

using namespace std;

int main() {
    setupConsole();

    int n = 0;
    while (true) {
        cout << "Введите целое положительное число: ";
        if (cin >> n && n > 0) {
            break;
        }
        if (cin.eof()) {
            cout << "\nВвод закончился, а числа так и не было\n";
            return 1;
        }
        if (!cin) {
            // После ввода вроде «abc» сбрасываем ошибку и пропускаем строку.
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }

    long long sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i;
        cout << i << (i < n ? " + " : " = ");
    }
    cout << sum << "\n";

    const int SIZE = 10;
    int numbers[SIZE] = {12, 7, 3, 25, 8, 14, 1, 30, 6, 19};

    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << "\n";

    cout << "На чётных позициях: ";
    for (int i = 0; i < SIZE; i++) {
        if (i % 2 == 0) {
            cout << numbers[i] << " ";
        }
    }
    cout << "\n";

    int oddSum = 0;
    for (int i = 0; i < SIZE; i++) {
        if (i % 2 != 0) {
            oddSum += numbers[i];
        }
    }
    cout << "Сумма на нечётных позициях: " << oddSum << "\n";

    return 0;
}
