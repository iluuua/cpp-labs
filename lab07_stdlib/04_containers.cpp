#include <iostream>
#include <map>
#include <string>
#include <vector>
#include "console.h"

using namespace std;

// Вектор передаём по константной ссылке, чтобы не копировать его целиком.
void printVector(const vector<float>& values) {
    for (float value : values) {
        cout << value << " ";
    }
    cout << "\n";
}

// Все вызовы Settings работают с одним набором настроек.
class Settings {
public:
    static void add(const string& key, const string& value) {
        values[key] = value;
    }

    static string get(const string& key) {
        auto found = values.find(key);
        return found != values.end() ? found->second : "";
    }

    static void print() {
        for (const auto& [key, value] : values) {
            cout << key << " = " << value << "\n";
        }
    }

private:
    inline static map<string, string> values;
};

int main() {
    setupConsole();

    vector<float> numbers;
    numbers.push_back(1.5f);
    numbers.push_back(2.5f);
    numbers.push_back(3.5f);
    numbers.push_back(4.5f);
    numbers.push_back(5.5f);
    printVector(numbers);

    // Вставляем перед элементом с индексом 3.
    numbers.insert(numbers.begin() + 3, 99.0f);
    printVector(numbers);

    numbers.pop_back();
    printVector(numbers);

    // Проверка первой версии, где поле и методы Settings были обычными:
    // Settings settings;
    // settings.add("language", "ru");
    // settings.add("volume", "80");
    // cout << settings.get("language") << "\n";
    // settings.print();

    cout << "\n";
    Settings::add("language", "ru");
    Settings::add("volume", "80");
    Settings::add("theme", "dark");
    cout << "volume: " << Settings::get("volume") << "\n";
    cout << "Все настройки:\n";
    Settings::print();

    return 0;
}
