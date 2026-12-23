#include <iostream>
#include <string>
#include "console.h"

using namespace std;

int sumUpTo(int n = 1) {
    if (n <= 0) {
        return 0;
    }
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i;
    }
    return sum;
}

// Через ссылки записываем оба результата в переменные из main.
void sumAndProduct(int a, int b, int& sum, int& product) {
    sum = a + b;
    product = a * b;
}

int main() {
    setupConsole();

    const int ROWS = 2;
    const int COLS = 3;
    int matrix[ROWS][COLS] = {{1, 2, 3}, {4, 5, 6}};

    int total = 0;
    for (int row = 0; row < ROWS; row++) {
        for (int col = 0; col < COLS; col++) {
            total += matrix[row][col];
        }
    }
    cout << "Сумма всех элементов: " << total << "\n";

    int columnSums[COLS] = {};  // пустые скобки заполняют массив нулями
    for (int col = 0; col < COLS; col++) {
        for (int row = 0; row < ROWS; row++) {
            columnSums[col] += matrix[row][col];
        }
    }
    cout << "Суммы по столбцам: ";
    for (int value : columnSums) {
        cout << value << " ";
    }
    cout << "\n";

    // Изменение firstRef видно и через secondRef, обе ссылки ведут к price.
    float price = 20.84f;
    float& firstRef = price;
    float& secondRef = price;
    firstRef = 99.5f;
    cout << "price = " << price << ", secondRef = " << secondRef << "\n";

    cout << "sumUpTo(5) = " << sumUpTo(5) << "\n";
    cout << "sumUpTo(-3) = " << sumUpTo(-3) << "\n";
    cout << "sumUpTo() = " << sumUpTo() << "\n";

    int sum = 0;
    int product = 0;
    sumAndProduct(4, 6, sum, product);
    cout << "После sumAndProduct(4, 6): sum = " << sum << ", product = " << product << "\n";

    string greeting = "Привет";
    cout << greeting << "\n";
    for (int i = 0; i < 3; i++) {
        cout << greeting << "\n";
        int insideLoop = 42;
        cout << insideLoop << "\n";
    }
    // cout << insideLoop;  // ошибка компиляции: insideLoop существует только внутри цикла

    return 0;
}
