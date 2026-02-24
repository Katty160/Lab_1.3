#include "Fraction.h"
#include <iomanip>
#include <sstream>
using namespace std;

// --- Методи доступу ---
long Fraction::getWhole() const { return whole; }
unsigned short Fraction::getFrac() const { return frac; }

void Fraction::setWhole(long w) { whole = w; }
void Fraction::setFrac(unsigned short f) {
    if (f >= 10000) frac = f % 10000;
    else frac = f;
}

// --- Основні методи ---
void Fraction::Init(long w, unsigned short f) {
    setWhole(w);
    setFrac(f);
}

void Fraction::Read() {
    cout << "Enter the whole part: ";
    cin >> whole;
    cout << "Enter the fractional part (0–9999): ";
    cin >> frac;
    setFrac(frac);
}

void Fraction::Display() const {
    cout << toString() << endl;
}

string Fraction::toString() const {
    stringstream ss;
    ss << whole << "." << setfill('0') << setw(4) << frac;
    return ss.str();
}

// --- Арифметичні операції ---
Fraction Fraction::Subtract(const Fraction& other) const {
    double a = whole + frac / 10000.0;
    double b = other.whole + other.frac / 10000.0;
    double res = a - b;

    long w = static_cast<long>(res);
    unsigned short f = static_cast<unsigned short>(abs((res - w) * 10000));
    Fraction r;
    r.Init(w, f);
    return r;
}

Fraction Fraction::Subtract(const Fraction& a, const Fraction& b) const {
    double x = a.whole + a.frac / 10000.0;
    double y = b.whole + b.frac / 10000.0;
    double res = x - y;

    long w = static_cast<long>(res);
    unsigned short f = static_cast<unsigned short>(abs((res - w) * 10000));
    Fraction r;
    r.Init(w, f);
    return r;
}

Fraction SubtractFriend(const Fraction& a, const Fraction& b) {
    double x = a.whole + a.frac / 10000.0;
    double y = b.whole + b.frac / 10000.0;
    double res = x - y;

    long w = static_cast<long>(res);
    unsigned short f = static_cast<unsigned short>(abs((res - w) * 10000));
    Fraction r;
    r.Init(w, f);
    return r;
}

Fraction Fraction::SubtractStatic(const Fraction& a, const Fraction& b) {
    double x = a.whole + a.frac / 10000.0;
    double y = b.whole + b.frac / 10000.0;
    double res = x - y;

    long w = static_cast<long>(res);
    unsigned short f = static_cast<unsigned short>(abs((res - w) * 10000));
    Fraction r;
    r.Init(w, f);
    return r;
}

// --- Порівняння ---
bool Fraction::operator==(const Fraction& other) const {
    return (whole == other.whole && frac == other.frac);
}

bool Fraction::operator<(const Fraction& other) const {
    if (whole < other.whole) return true;
    if (whole == other.whole && frac < other.frac) return true;
    return false;
}

bool Fraction::operator>(const Fraction& other) const {
    if (whole > other.whole) return true;
    if (whole == other.whole && frac > other.frac) return true;
    return false;
}