#include "Fraction.h"
#include <iostream>
using namespace std;

int main() {
    Fraction a, b;

    cout << "Entering the first number:\n";
    a.Read();
    cout << "Entering the second number:\n";
    b.Read();

    cout << "\n--- Subtraction (1-parameter method) ---\n";
    Fraction res1 = a.Subtract(b);
    res1.Display();

    cout << "\n--- Subtraction (2-parameter method) ---\n";
    Fraction res2 = a.Subtract(a, b);
    res2.Display();

    cout << "\n--- Subtraction (friendly function) ---\n";
    Fraction res3 = SubtractFriend(a, b);
    res3.Display();

    cout << "\n--- Subtraction (static method) ---\n";
    Fraction res4 = Fraction::SubtractStatic(a, b);
    res4.Display();

    cout << "\n--- Comparison ---\n";
    cout << a.toString() << " == " << b.toString() << " ? " << (a == b ? "Yes" : "No") << endl;
    cout << a.toString() << " < " << b.toString() << " ? " << (a < b ? "Yes" : "No") << endl;
    cout << a.toString() << " > " << b.toString() << " ? " << (a > b ? "Yes" : "No") << endl;

    return 0;
}