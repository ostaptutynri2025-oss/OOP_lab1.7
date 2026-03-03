#include "Fraction.h"
#include <iostream>
#include <sstream>
#include <iomanip>
#include <cmath>

using namespace std;

Fraction::Fraction() {
    Init(0, 0);
}

long Fraction::getIntegerPart() const { return integerPart; }
unsigned short Fraction::getFractionalPart() const { return fractionalPart; }

bool Fraction::setIntegerPart(long ip) {
    integerPart = ip;
    return true; // Ціла частина може бути будь-якою
}

bool Fraction::setFractionalPart(unsigned short fp) {
    // Контроль: дробова частина не може перевищувати 9999 (4 знаки після коми)
    if (fp < 10000) {
        fractionalPart = fp;
        return true;
    }
    return false;
}

bool Fraction::Init(long ip, unsigned short fp) {
    return setIntegerPart(ip) && setFractionalPart(fp);
}

void Fraction::Read() {
    long ip;
    unsigned short fp;
    cout << "Введіть цілу частину: ";
    cin >> ip;
    cout << "Введіть дробову частину (0 - 9999): ";
    cin >> fp;

    if (!Init(ip, fp)) {
        cout << "Помилка: Дробова частина має бути від 0 до 9999!" << endl;
        exit(1);
    }
}

void Fraction::Display() const {
    cout << toString() << endl;
}

string Fraction::toString() const {
    stringstream ss;
    // Якщо число від'ємне, але ціла частина 0 (наприклад -0.5), ми маємо врахувати знак.
    // Оскільки long не зберігає "-0", ми використовуємо звичайне виведення.
    if (integerPart == 0 && fractionalPart > 0 && toDouble() < 0) {
        ss << "-";
    }
    ss << integerPart << "." << setfill('0') << setw(4) << fractionalPart;
    return ss.str();
}

// Перетворення в double для зручної математики у калькуляторі
double Fraction::toDouble() const {
    double sign = (integerPart < 0) ? -1.0 : 1.0;
    if (integerPart == 0) sign = 1.0; // Спрощення для 0
    return integerPart + sign * (fractionalPart / 10000.0);
}

// Заповнення полів із типу double
void Fraction::fromDouble(double value) {
    long ip = (long)value;
    unsigned short fp = (unsigned short)round(abs(value - ip) * 10000);

    // Коригування округлення
    if (fp >= 10000) {
        ip += (value > 0) ? 1 : -1;
        fp = 0;
    }
    Init(ip, fp);
}