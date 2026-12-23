#include <iostream>
#include <string>
#include "console.h"

using namespace std;

int main() {
    setupConsole();

    int wholeNumber = 150;
    float fraction = 15.933f;  // без f литерал был бы double и неявно ужимался бы до float

    unsigned char smallNumber = 250;

    cout << "wholeNumber = " << wholeNumber << "\n";
    cout << "fraction = " << fraction << "\n";
    // char cout печатает как символ, поэтому приводим к int, чтобы увидеть число.
    cout << "smallNumber = " << static_cast<int>(smallNumber) << "\n";

    unsigned char birthDay = 14;
    string birthMonth = "марта";
    unsigned short birthYear = 2006;
    cout << "Моя дата рождения: " << static_cast<int>(birthDay) << " "
         << birthMonth << " " << birthYear << " года\n";

    const float NUMBER = 2.3f;
    const string SYSTEM_NAME = "WINDOWS";
    cout << NUMBER << " " << SYSTEM_NAME << "\n";

    return 0;
}
