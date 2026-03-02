#pragma once
#include "DigitString.h"

class Fraction {
private:
    DigitString intPart; // ціла частина – класу DigitString
    unsigned short fracPart; // робова частина – беззнакове коротке ціле

    // Допоміжний метод для конвертації дробу в double для виконання математики
    double toDouble() const;
    // Допоміжний метод для встановлення полів з double
    void fromDouble(double val);

public:
    Fraction() : fracPart(0) { intPart.Init("0"); }

    // Методи доступу
    DigitString GetIntPart() const { return intPart; }
    unsigned short GetFracPart() const { return fracPart; }

    bool SetIntPart(std::string val);
    bool SetFracPart(unsigned short val);

   
    bool Init(std::string iPart, unsigned short fPart);
    void Read();
    void Display() const;
    std::string toString() const;

    // Арифметичні операції (+, -, *)
    Fraction operator+(const Fraction& other) const;
    Fraction operator-(const Fraction& other) const;
    Fraction operator*(const Fraction& other) const;

    // Операції порівняння
    bool operator==(const Fraction& other) const;
    bool operator!=(const Fraction& other) const;
    bool operator>(const Fraction& other) const;
    bool operator<(const Fraction& other) const;
};