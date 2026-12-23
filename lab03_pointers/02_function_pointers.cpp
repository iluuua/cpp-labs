#include <iostream>
#include <iterator>
#include "console.h"

using namespace std;

// end стоит сразу за массивом. Читать *end нельзя.
int sum(const int* begin, const int* end) {
    int total = 0;
    // p можно сдвигать, но записывать в *p нельзя.
    for (const int* p = begin; p != end; p++) {
        total += *p;
    }
    return total;
}

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

// Operation подходит и для add, и для subtract. Обе берут два int и возвращают int.
using Operation = int (*)(int, int);

// Выбираем функцию сейчас, вызываем её позже в main.
Operation chooseOperation(char sign) {
    if (sign == '+') {
        return add;
    }
    if (sign == '-') {
        return subtract;
    }
    return nullptr;
}

int main() {
    setupConsole();

    int numbers[] = {4, 8, 15, 16, 23, 42};
    cout << "Сумма массива: " << sum(begin(numbers), end(numbers)) << "\n";

    Operation plus = chooseOperation('+');
    cout << "10 + 3 = " << plus(10, 3) << "\n";

    Operation minus = chooseOperation('-');
    cout << "10 - 3 = " << minus(10, 3) << "\n";

    if (chooseOperation('*') == nullptr) {
        cout << "Для '*' функции нет\n";
    }

    float* temperature = new float(36.6f);
    cout << "Адрес: " << temperature << ", значение: " << *temperature << "\n";
    delete temperature;  // память из new сама не освободится

    return 0;
}
