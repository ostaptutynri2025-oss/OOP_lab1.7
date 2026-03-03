#pragma once
#include <string>

class Fraction {
private:
    long integerPart;              // Ціла частина (із знаком)
    unsigned short fractionalPart; // Дробова частина (без знаку, від 0 до 9999, що означає 4 знаки після коми)

public:
    Fraction();

    // Геттери (константні)
    long getIntegerPart() const;
    unsigned short getFractionalPart() const;

    // Сеттери з контролем коректності
    bool setIntegerPart(long ip);
    bool setFractionalPart(unsigned short fp);

    // Обов'язкові методи
    bool Init(long ip, unsigned short fp);
    void Read();
    void Display() const;
    std::string toString() const;

    // Допоміжний метод для математичних розрахунків
    double toDouble() const;
    void fromDouble(double value);
};