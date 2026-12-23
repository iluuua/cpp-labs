// В Visual Studio этот макрос нужен для M_PI.
#define _USE_MATH_DEFINES

#include <cmath>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>
#include "console.h"

using namespace std;

int main() {
    setupConsole();

    cout << "Введите радиус окружности: ";
    double radius = 0;
    if (!(cin >> radius)) {
        cout << "Это не число\n";
        return 1;
    }
    // Пропускаем остаток строки с радиусом перед первым getline.
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    double length = 2 * M_PI * radius;
    cout << "Длина окружности: " << length << "\n";

    double rounded = round(length * 1000) / 1000;
    cout << "Округлено до трёх знаков: " << fixed << setprecision(3)
         << rounded << "\n";

    const string fileName = "notes.txt";
    cout << "\nКаждая строка дописывается в " << fileName
         << ". Команды: read (показать файл), erase (очистить), exit (выйти).\n";

    while (true) {
        cout << "> ";
        string line;
        if (!getline(cin, line) || line == "exit") {
            break;
        }

        if (line == "read") {
            ifstream file(fileName);
            string fileLine;
            bool empty = true;
            while (getline(file, fileLine)) {
                cout << fileLine << "\n";
                empty = false;
            }
            if (empty) {
                cout << "(файл пуст)\n";
            }
        } else if (line == "erase") {
            ofstream file(fileName, ios::trunc);  // trunc стирает старое содержимое
            cout << "Файл очищен\n";
        } else {
            ofstream file(fileName, ios::app);  // app дописывает в конец
            file << line << "\n";
        }
    }

    return 0;
}
