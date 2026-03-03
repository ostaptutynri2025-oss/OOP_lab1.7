#include <iostream>
#include <windows.h>
#include "Fraction.h"
#include "Calculator.h"

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "=== 1. СТВОРЕННЯ СТАТИЧНИХ ОБ'ЄКТІВ ТА ІНІЦІАЛІЗАЦІЯ ===" << endl;
    Fraction f1, f2;
    f1.Init(5, 5000);   // 5.5000
    f2.Init(-2, 2500);  // -2.2500

    Calculator calc;
    calc.Init(f1, f2);
    calc.Display();

    cout << "\n=== 2. АРИФМЕТИЧНІ ОПЕРАЦІЇ ===" << endl;
    Fraction sum = calc.add();
    cout << "Додавання (A + B): " << sum.toString() << endl;

    Fraction diff = calc.subtract();
    cout << "Віднімання (A - B): " << diff.toString() << endl;

    Fraction prod = calc.multiply();
    cout << "Множення (A * B): " << prod.toString() << endl;

    calc.compare();

    cout << "\n=== 3. РОБОТА З МАСИВОМ КАЛЬКУЛЯТОРІВ ===" << endl;
    const int ARR_SIZE = 2;
    Calculator calcArray[ARR_SIZE];

    Fraction f3, f4, f5, f6;
    f3.Init(10, 0); f4.Init(3, 1415); // 10.0000 та 3.1415
    f5.Init(-1, 9999); f6.Init(2, 5); // -1.9999 та 2.0005

    calcArray[0].Init(f3, f4);
    calcArray[1].Init(f5, f6);

    for (int i = 0; i < ARR_SIZE; i++) {
        cout << "Калькулятор " << i + 1 << ": " << calcArray[i].toString() << endl;
        cout << "   Сума: " << calcArray[i].add().toString() << endl;
    }

    cout << "\n=== 4. ДИНАМІЧНИЙ ОБ'ЄКТ ТА ВВЕДЕННЯ ===" << endl;
    Calculator* dynCalc = new Calculator();
    // Розкоментуй рядок нижче, щоб самостійно ввести дроби з клавіатури:
    // dynCalc->Read(); 

    // Щоб перевірити захист, динамічний об'єкт спробує встановити хибну дробову частину:
    cout << "Спроба встановити дробову частину 15000 (максимум 9999)..." << endl;
    Fraction badFrac;
    if (!badFrac.setFractionalPart(15000)) {
        cout << "Захист спрацював! Значення заблоковано." << endl;
    }

    delete dynCalc;

    return 0;
}