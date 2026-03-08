#pragma once
#include <iostream>
using namespace std;

class LongLong {
private:
    long high; // старша частина
    long low;  // молодша частина

public:
    // Методи доступу
    long GetHigh() const { return high; }
    long GetLow() const { return low; }
    void SetHigh(long value) { high = value; }
    void SetLow(long value) { low = value; }

    // Конструктори
    LongLong(); // без аргументів
    LongLong(long h, long l); // ініціалізації
    LongLong(const LongLong& other); // копіювання

    // Арифметика
    LongLong operator-(const LongLong& other) const;
    LongLong operator/(const LongLong& other) const;

    // Порівняння
    bool operator<=(const LongLong& other) const;
    bool operator==(const LongLong& other) const;
    bool operator!=(const LongLong& other) const;

    // Дружні функції вводу/виводу
    friend ostream& operator<<(ostream& out, const LongLong& x);
    friend istream& operator>>(istream& in, LongLong& x);
};

