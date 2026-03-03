#include "Calculator.h"
#include <iostream>
#include <sstream>

using namespace std;

Calculator::Calculator() {
    Fraction defaultFrac;
    defaultFrac.Init(0, 0);
    Init(defaultFrac, defaultFrac);
}

Fraction Calculator::getOp1() const { return op1; }
Fraction Calculator::getOp2() const { return op2; }

bool Calculator::setOp1(const Fraction& f1) {
    op1 = f1;
    return true;
}

bool Calculator::setOp2(const Fraction& f2) {
    op2 = f2;
    return true;
}

bool Calculator::Init(const Fraction& f1, const Fraction& f2) {
    return setOp1(f1) && setOp2(f2);
}

void Calculator::Read() {
    cout << "--- Îïåðàíä 1 ---" << endl;
    op1.Read();
    cout << "--- Îïåðàíä 2 ---" << endl;
    op2.Read();
}

void Calculator::Display() const {
    cout << toString() << endl;
}

string Calculator::toString() const {
    stringstream ss;
    ss << "Êàëüêóëÿòîð [ A = " << op1.toString() << " | B = " << op2.toString() << " ]";
    return ss.str();
}

Fraction Calculator::add() const {
    Fraction result;
    result.fromDouble(op1.toDouble() + op2.toDouble());
    return result;
}

Fraction Calculator::subtract() const {
    Fraction result;
    result.fromDouble(op1.toDouble() - op2.toDouble());
    return result;
}

Fraction Calculator::multiply() const {
    Fraction result;
    result.fromDouble(op1.toDouble() * op2.toDouble());
    return result;
}

void Calculator::compare() const {
    double v1 = op1.toDouble();
    double v2 = op2.toDouble();

    cout << "Ðåçóëüòàò ïîð³âíÿííÿ:" << endl;
    if (v1 > v2) cout << op1.toString() << " Á²ËÜØÅ Í²Æ " << op2.toString() << endl;
    else if (v1 < v2) cout << op1.toString() << " ÌÅÍØÅ Í²Æ " << op2.toString() << endl;
    else cout << op1.toString() << " ÄÎÐ²ÂÍÞª " << op2.toString() << endl;
}