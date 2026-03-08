#include "LongLong.h"
#include <iostream>
#include <cstdlib>
using namespace std;

// Конструктори
LongLong::LongLong() : high(0), low(0) {}
LongLong::LongLong(long h, long l) : high(h), low(l) {}
LongLong::LongLong(const LongLong& other) {
    high = other.high;
    low = other.low;
}

// Віднімання
LongLong LongLong::operator-(const LongLong& other) const {
    long newLow = low - other.low;
    long newHigh = high - other.high;
    if (newLow < 0) {
        newLow += LONG_MAX;
        newHigh--;
    }
    return LongLong(newHigh, newLow);
}

// Ділення (спрощене: перетворюємо в double для прикладу)
LongLong LongLong::operator/(const LongLong& other) const {
    double thisVal = static_cast<double>(high) * LONG_MAX + low;
    double otherVal = static_cast<double>(other.high) * LONG_MAX + other.low;
    double result = thisVal / otherVal;
    long newHigh = static_cast<long>(result / LONG_MAX);
    long newLow = static_cast<long>(result) % LONG_MAX;
    return LongLong(newHigh, newLow);
}

// Порівняння
bool LongLong::operator<=(const LongLong& other) const {
    if (high < other.high) return true;
    if (high == other.high && low <= other.low) return true;
    return false;
}
bool LongLong::operator==(const LongLong& other) const {
    return (high == other.high && low == other.low);
}
bool LongLong::operator!=(const LongLong& other) const {
    return !(*this == other);
}

// Введення/Виведення
ostream& operator<<(ostream& out, const LongLong& x) {
    out << "High: " << x.high << ", Low: " << x.low;
    return out;
}

istream& operator>>(istream& in, LongLong& x) {
    cout << "High part: "; in >> x.high;
    cout << "Low part: "; in >> x.low;
    return in;
}
