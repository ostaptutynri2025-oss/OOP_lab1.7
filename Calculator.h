#pragma once
#include "Fraction.h"
#include <string>

class Calculator {
private:
    Fraction op1; // Перший операнд
    Fraction op2; // Другий операнд

public:
    Calculator();

    // Геттери
    Fraction getOp1() const;
    Fraction getOp2() const;

    // Сеттери
    bool setOp1(const Fraction& f1);
    bool setOp2(const Fraction& f2);

    // Обов'язкові методи
    bool Init(const Fraction& f1, const Fraction& f2);
    void Read();
    void Display() const;
    std::string toString() const;

    // Арифметичні операції варіанту 23
    Fraction add() const;         // Додавання
    Fraction subtract() const;    // Віднімання
    Fraction multiply() const;    // Множення
    void compare() const;         // Порівняння
};
