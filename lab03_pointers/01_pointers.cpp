#include <iostream>
#include "console.h"

using namespace std;

int main() {
    setupConsole();

    int score = 42;
    int* pointer = &score;
    cout << "Адрес: " << pointer << ", значение по адресу: " << *pointer << "\n";

    // Запись в *pointer меняет сам score.
    *pointer = 100;
    cout << "score после *pointer = 100: " << score << "\n";

    double prices[] = {99.9, 149.5, 20.75, 5.25};
    const int COUNT = sizeof(prices) / sizeof(prices[0]);
    cout << "Массив через указатель:";
    for (double* p = prices; p < prices + COUNT; p++) {
        cout << " " << *p;
    }
    cout << "\n";

    int five = 5;
    // fixed всегда указывает на five. Само число менять можно.
    int* const fixed = &five;
    // fixed = &score;  // Так нельзя, указатель привязан к five.
    *fixed = 55;
    cout << "five после *fixed = 55: " << five << "\n";

    return 0;
}
