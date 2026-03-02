#pragma once
#include <string>

class DigitString {
private:
    std::string value;

public:
    // Конструктор за замовчуванням
    DigitString() : value("0") {}

    // Методи доступу
    std::string GetValue() const { return value; }
    bool SetValue(std::string val);

    // Обов'язкові методи за методичкою
    bool Init(std::string val);
    void Read();
    void Display() const;
    std::string toString() const;

    // Арифметичні операції (+, -, *, /, %)
    DigitString operator+(const DigitString& other) const;
    DigitString operator-(const DigitString& other) const;
    DigitString operator*(const DigitString& other) const;
    DigitString operator/(const DigitString& other) const;
    DigitString operator%(const DigitString& other) const;

    // Операції порівняння
    bool operator==(const DigitString& other) const;
    bool operator!=(const DigitString& other) const;
    bool operator>(const DigitString& other) const;
    bool operator<(const DigitString& other) const;
    bool operator>=(const DigitString& other) const;
    bool operator<=(const DigitString& other) const;
};