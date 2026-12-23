#include "MyMath.h"

// У четырёх арифметических операций один общий счётчик.
int MyMath::callCount = 0;

double MyMath::add(double a, double b) {
    callCount++;
    return a + b;
}

double MyMath::sub(double a, double b) {
    callCount++;
    return a - b;
}

double MyMath::mult(double a, double b) {
    callCount++;
    return a * b;
}

double MyMath::div(double a, double b) {
    callCount++;
    return a / b;
}

int MyMath::getCallCount() {
    return callCount;
}
