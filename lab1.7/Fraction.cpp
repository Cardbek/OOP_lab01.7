#include "Fraction.h"
#include <iostream>
#include <cmath>
#include <sstream>

using namespace std;

bool Fraction::SetIntPart(std::string val) {
    return intPart.SetValue(val); // Делегування
}

bool Fraction::SetFracPart(unsigned short val) {
    // unsigned short завжди >= 0, перевіряємо лише логічне обмеження (наприклад, до 9999)
    if (val <= 9999) {
        fracPart = val;
        return true;
    }
    fracPart = 0;
    return false;
}

bool Fraction::Init(std::string iPart, unsigned short fPart) {
    return SetIntPart(iPart) && SetFracPart(fPart);
}

void Fraction::Read() {
    string iTemp;
    int fTemp; //  int для коректного вводу перед конвертацією
    do {
        cout << "Введіть дріб:\n";
        cout << " Ціла частина (рядок): "; cin >> iTemp;
        cout << " Дробова частина (число 0-9999): "; cin >> fTemp;
    } while (!Init(iTemp, fTemp));
}

string Fraction::toString() const {
    stringstream ss;
    ss << intPart.toString() << "." << fracPart;
    return ss.str();
}

void Fraction::Display() const {
    cout << toString();
}

// допоміжні методи для розрахунків
double Fraction::toDouble() const {
    return stod(toString());
}

void Fraction::fromDouble(double val) {
    long long integerP = floor(val);
    unsigned short fractionalP = round((val - integerP) * 10000); // беремо 4 знаки

    this->SetIntPart(to_string(integerP));
    this->SetFracPart(fractionalP);
}

// Перевантаження операторів через double
Fraction Fraction::operator+(const Fraction& other) const {
    Fraction res; res.fromDouble(this->toDouble() + other.toDouble()); return res;
}
Fraction Fraction::operator-(const Fraction& other) const {
    Fraction res; res.fromDouble(abs(this->toDouble() - other.toDouble())); return res; // Уникаємо від'ємних дробів
}
Fraction Fraction::operator*(const Fraction& other) const {
    Fraction res; res.fromDouble(this->toDouble() * other.toDouble()); return res;
}

// Порівняння
bool Fraction::operator==(const Fraction& other) const { return this->toDouble() == other.toDouble(); }
bool Fraction::operator!=(const Fraction& other) const { return this->toDouble() != other.toDouble(); }
bool Fraction::operator>(const Fraction& other) const { return this->toDouble() > other.toDouble(); }
bool Fraction::operator<(const Fraction& other) const { return this->toDouble() < other.toDouble(); }