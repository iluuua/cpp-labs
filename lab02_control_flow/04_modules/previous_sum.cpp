#include "previous_sum.h"

#include <iostream>

using namespace std;

namespace sums {

void printWithPrevious(int number) {
    // Между вызовами помним последнее переданное число, а не сумму.
    static int previous = 0;
    cout << number << " + " << previous << " = " << number + previous << endl;
    previous = number;
}

}
