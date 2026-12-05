#pragma once
#include <iostream>

class Fraction {
private:
    int num;
    int den;

    void simplify();

public:
    Fraction(int numerator = 0, int denominator = 1);

    Fraction operator+(const Fraction& other) const;
    Fraction& operator+=(const Fraction& right);

    Fraction operator-(const Fraction& other) const;
    Fraction operator-(int other) const;
    friend Fraction operator-(int left, const Fraction& other);
    Fraction& operator-=(const Fraction& right);

    Fraction operator*(const Fraction& other) const;
    Fraction operator*(int other) const;
    friend Fraction operator*(int left, const Fraction& other);
    Fraction& operator*=(const Fraction& right);

    Fraction operator/(const Fraction& other) const;
    Fraction operator/(int other) const;
    friend Fraction operator/(int left, const Fraction& other);
    Fraction& operator/=(const Fraction& right);

    Fraction& operator++();
    Fraction operator++(int);
    Fraction& operator--();
    Fraction operator--(int);

    friend std::ostream& operator<<(std::ostream& os, const Fraction& f);
    friend std::istream& operator>>(std::istream& is, Fraction& f);
};