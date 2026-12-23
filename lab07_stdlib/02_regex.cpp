#include <iostream>
#include <regex>
#include <string>
#include "console.h"
#include "utf8.h"

using namespace std;

// От 2 до 32 букв, первая заглавная.
// Ё указана отдельно, потому что в Unicode она не входит в диапазон А-Я.
bool isValidName(const string& name) {
    static const wregex pattern(L"[A-ZА-ЯЁ][A-Za-zА-Яа-яЁё]{1,31}");
    return regex_match(fromUtf8(name), pattern);
}

int main() {
    setupConsole();

    cout << "Как вас зовут? ";
    string name;
    getline(cin, name);

    if (isValidName(name)) {
        cout << "Имя «" << name << "» подходит\n";
    } else {
        cout << "Имя «" << name << "» не подходит: нужно от 2 до 32 букв, первая заглавная\n";
    }

    const string text =
        "По вопросам заказа пишите на support@example.com, счета присылайте "
        "на billing.team@shop-example.ru. Старый адрес info@old-site.org больше "
        "не работает, а ivan_petrov+news@mail.ru подписан на рассылку.";

    const regex emailPattern(R"([A-Za-z0-9._%+-]+@[A-Za-z0-9.-]+\.[A-Za-z]{2,})");

    cout << "\nАдреса из текста:\n";
    auto begin = sregex_iterator(text.begin(), text.end(), emailPattern);
    auto end = sregex_iterator();
    for (auto match = begin; match != end; ++match) {
        cout << match->str() << "\n";
    }

    return 0;
}
