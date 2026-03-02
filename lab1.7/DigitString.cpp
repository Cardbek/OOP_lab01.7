#include "DigitString.h"
#include <iostream>
#include <cctype>

using namespace std;

bool DigitString::SetValue(std::string val) {
    if (val.empty()) return false;

    // Перевірка, чи всі символи є цифрами 
    size_t start = (val[0] == '-') ? 1 : 0;
    if (val.length() == start) return false; // Тільки мінус - це помилка

    for (size_t i = start; i < val.length(); ++i) {
        if (!isdigit(val[i])) {
            value = "0";
            return false;
        }
    }
    value = val;
    return true;
}

bool DigitString::Init(std::string val) {
    return SetValue(val);
}

void DigitString::Read() {
    string temp;
    do {
        cout << "Введіть ціле число (рядок цифр): ";
        cin >> temp;
    } while (!Init(temp));
}

void DigitString::Display() const {
    cout << toString();
}

string DigitString::toString() const {
    return value;
}

// Допоміжна конвертація для математики
long long ToLL(const DigitString& ds) {
    return stoll(ds.GetValue());
}

DigitString DigitString::operator+(const DigitString& other) const {
    DigitString res; res.Init(to_string(ToLL(*this) + ToLL(other))); return res;
}
DigitString DigitString::operator-(const DigitString& other) const {
    DigitString res; res.Init(to_string(ToLL(*this) - ToLL(other))); return res;
}
DigitString DigitString::operator*(const DigitString& other) const {
    DigitString res; res.Init(to_string(ToLL(*this) * ToLL(other))); return res;
}
DigitString DigitString::operator/(const DigitString& other) const {
    DigitString res; res.Init(to_string(ToLL(*this) / ToLL(other))); return res;
}
DigitString DigitString::operator%(const DigitString& other) const {
    DigitString res; res.Init(to_string(ToLL(*this) % ToLL(other))); return res;
}

// Порівняння
bool DigitString::operator==(const DigitString& other) const { return ToLL(*this) == ToLL(other); }
bool DigitString::operator!=(const DigitString& other) const { return ToLL(*this) != ToLL(other); }
bool DigitString::operator>(const DigitString& other) const { return ToLL(*this) > ToLL(other); }
bool DigitString::operator<(const DigitString& other) const { return ToLL(*this) < ToLL(other); }
bool DigitString::operator>=(const DigitString& other) const { return ToLL(*this) >= ToLL(other); }
bool DigitString::operator<=(const DigitString& other) const { return ToLL(*this) <= ToLL(other); }