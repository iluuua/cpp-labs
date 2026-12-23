#include <iostream>
#include <string>
#include "console.h"
#include "utf8.h"

using namespace std;

int main() {
    setupConsole();

    cout << "Введите строку: ";
    string line;
    getline(cin, line);

    // Работаем с wstring, чтобы позиции считались в буквах, а не в байтах.
    wstring text = fromUtf8(line);

    if (text.size() >= 4) {
        cout << "Символы со 2-го по 4-й: " << toUtf8(text.substr(1, 3)) << "\n";
    } else {
        cout << "Строка короче четырёх символов, подстроку взять нельзя\n";
    }

    // Ищем латинскую a. Русская «а» выглядит так же, но это другой символ.
    size_t position = text.find(L"a");
    if (position != wstring::npos) {
        cout << "Первая буква a стоит на позиции " << position << " (счёт с нуля)\n";
    } else {
        cout << "Символа a не найдено\n";
    }

    return 0;
}
