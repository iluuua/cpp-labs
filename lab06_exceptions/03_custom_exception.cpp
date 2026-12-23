#include <ctime>
#include <exception>
#include <iostream>
#include "console.h"

using namespace std;

enum class BirthYearError {
    Negative,
    TooOld,
    NotBornYet
};

class BirthYearException : public exception {
public:
    explicit BirthYearException(BirthYearError code) : code(code) {}

    BirthYearError getCode() const {
        return code;
    }

    // noexcept означает, что исключение не должно выйти из what().
    const char* what() const noexcept override {
        switch (code) {
        case BirthYearError::Negative:
            return "Вы ввели отрицательное число!";
        case BirthYearError::TooOld:
            return "Что-то не верится...";
        case BirthYearError::NotBornYet:
            return "Вы ещё не родились";
        }
        return "Неизвестная ошибка";
    }

private:
    BirthYearError code;
};

int currentYear() {
    time_t now = time(nullptr);
    return localtime(&now)->tm_year + 1900;
}

void checkBirthYear(int year) {
    if (year < 0) {
        throw BirthYearException(BirthYearError::Negative);
    }
    if (year < 1850) {
        throw BirthYearException(BirthYearError::TooOld);
    }
    if (year > currentYear()) {
        throw BirthYearException(BirthYearError::NotBornYet);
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
    } catch (const BirthYearException& error) {
        cout << error.what() << "\n";
    }

    return 0;
}
