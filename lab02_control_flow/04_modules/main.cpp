#include <iostream>
#include "console.h"
#include "previous_sum.h"

using namespace std;

// Скобки сохраняют порядок действий в SUM(2, 3) * 4.
#define SUM(a, b) ((a) + (b))

int main() {
    setupConsole();

    sums::printWithPrevious(5);   // 5 + 0 = 5
    sums::printWithPrevious(10);  // 10 + 5 = 15
    sums::printWithPrevious(3);   // 3 + 10 = 13
    sums::printWithPrevious(-1);  // -1 + 3 = 2

    cout << "SUM(2, 3) = " << SUM(2, 3) << endl;
    cout << "SUM(2, 3) * 4 = " << SUM(2, 3) * 4 << endl;

    return 0;
}
