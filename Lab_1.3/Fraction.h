#pragma once
#include <string>
#include <iostream>
using namespace std;

class Fraction {
private:
    long whole;             // ціла частина (зі знаком)
    unsigned short frac;    // дробова частина (0–9999)

public:
    // --- Методи доступу ---
    long getWhole() const;
    unsigned short getFrac() const;
    void setWhole(long w);
    void setFrac(unsigned short f);

    // --- Основні методи ---
    void Init(long w, unsigned short f);
    void Read();
    void Display() const;
    string toString() const;

    // --- Арифметичні операції ---
    Fraction Subtract(const Fraction& other) const;                // 1 параметр
    Fraction Subtract(const Fraction& a, const Fraction& b) const; // 2 параметри
    friend Fraction SubtractFriend(const Fraction& a, const Fraction& b); // дружня
    static Fraction SubtractStatic(const Fraction& a, const Fraction& b);  // статична

    // --- Порівняння ---
    bool operator==(const Fraction& other) const;
    bool operator<(const Fraction& other) const;
    bool operator>(const Fraction& other) const;
};