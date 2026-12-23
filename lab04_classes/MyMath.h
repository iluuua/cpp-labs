#pragma once

// Методы вызываются через имя класса, например MyMath::add(7, 3).
class MyMath {
public:
    static double add(double a, double b);
    static double sub(double a, double b);
    static double mult(double a, double b);
    static double div(double a, double b);

    static int getCallCount();

private:
    static int callCount;
};
