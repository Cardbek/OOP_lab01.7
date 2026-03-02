#include <iostream>
#include "Fraction.h"

using namespace std;

int main() {
    system("chcp 1251>nul"); // Для коректного відображення кирилиці в консолі Windows

    cout << "--- Демонстрація класу DigitString ---\n";
    DigitString ds1, ds2;
    ds1.Init("150");
    ds2.Init("50");
    cout << "ds1 = " << ds1.toString() << ", ds2 = " << ds2.toString() << endl;
    cout << "ds1 + ds2 = " << (ds1 + ds2).toString() << endl;
    cout << "ds1 / ds2 = " << (ds1 / ds2).toString() << endl;

    cout << "\n--- Демонстрація класу Fraction ---\n";

    // Спосіб 1: Створення через конструктор за замовчуванням та Init
    Fraction f1;
    f1.Init("12", 500); // 12.0500

    // Спосіб 2: Створення через Read()
    Fraction f2;
    f2.Read();

    cout << "\nДріб 1: "; f1.Display(); cout << endl;
    cout << "Дріб 2: "; f2.Display(); cout << endl;

    // Арифметика
    Fraction sum = f1 + f2;
    cout << "\nСума (f1 + f2): " << sum.toString() << endl;

    Fraction mult = f1 * f2;
    cout << "Добуток (f1 * f2): " << mult.toString() << endl;

    // Порівняння
    if (f1 > f2) {
        cout << "f1 більше за f2\n";
    }
    else if (f1 == f2) {
        cout << "f1 дорівнює f2\n";
    }
    else {
        cout << "f1 менше за f2\n";
    }

    // Робота з масивами об'єктів
    cout << "\n--- Масив об'єктів Fraction ---\n";
    const int SIZE = 3;
    Fraction arr[SIZE];

    arr[0].Init("1", 250);
    arr[1].Init("5", 750);
    arr[2].Init("10", 0);

    for (int i = 0; i < SIZE; i++) {
        cout << "Елемент " << i << ": ";
        arr[i].Display();
        cout << endl;
    }

    return 0;
}