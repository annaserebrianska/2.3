#include "LongLong.h"
#include <iostream>
using namespace std;

int main() {
    LongLong a, b;
    cout << "Enter first 64-bit number:" << endl;
    cin >> a;
    cout << "Enter second 64-bit number:" << endl;
    cin >> b;

    LongLong c = a - b;
    cout << "Subtraction a - b = " << c << endl;

    LongLong d = a / b;
    cout << "Division a / b = " << d << endl;

    cout << "Comparison results:" << endl;
    cout << "a <= b: " << (a <= b) << endl;
    cout << "a == b: " << (a == b) << endl;
    cout << "a != b: " << (a != b) << endl;

    return 0;
}