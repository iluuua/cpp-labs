#include <ctime>
#include <iostream>
#include <stdexcept>
#include "console.h"

using namespace std;

int currentYear() {
    time_t now = time(nullptr);
    return localtime(&now)->tm_year + 1900;  // tm_year считается от 1900
}

void checkBirthYear(int year) {
    // Для отрицательного года предусмотрено отдельное сообщение.
    if (year < 0) {
        throw invalid_argument("Вы ввели отрицательное число!");
    }
    if (year < 1850) {
        throw out_of_range("Что-то не верится...");
    }
    if (year > currentYear()) {
        throw out_of_range("Вы ещё не родились");
    }
}

int main() {
    setupConsole();

    cout << "Введите год своего рождения: ";
    int year = 0;
    if (!(cin >> year)) {
        cout << "Это не число\n";
        return 1;
    }

    try {
        checkBirthYear(year);
        cout << "Спасибо!\n";
    } catch (const exception& error) {
        cout << error.what() << "\n";
    }

    return 0;
}
