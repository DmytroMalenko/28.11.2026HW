#include "Fraction.h"
#include <iostream>

using namespace std;

int gcd_manual(int a, int b) {
    a = (a < 0) ? -a : a; 
    b = (b < 0) ? -b : b;
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void Fraction::simplify() {
    if (den < 0) {
        num = -num;
        den = -den;
    }
    int common = gcd_manual(num, den);
    num /= common;
    den /= common;
}

Fraction::Fraction(int numerator, int denominator) : num(numerator), den(denominator) {
    if (den == 0) {
        den = 1;
    }
    simplify();
}

Fraction Fraction::operator+(const Fraction& other) const {
    int newNum = num * other.den + other.num * den;
    int newDen = den * other.den;
    return Fraction(newNum, newDen);
}

Fraction& Fraction::operator+=(const Fraction& right) {
    *this = *this + right;
    return *this;
}

Fraction Fraction::operator-(const Fraction& other) const {
    int newNum = num * other.den - other.num * den;
    int newDen = den * other.den;
    return Fraction(newNum, newDen);
}

Fraction Fraction::operator-(int other) const {
    Fraction r(other, 1);
    return *this - r;
}

Fraction operator-(int left, const Fraction& other) {
    Fraction l(left, 1);
    return l - other;
}

Fraction& Fraction::operator-=(const Fraction& right) {
    *this = *this - right;
    return *this;
}

Fraction Fraction::operator*(const Fraction& other) const {
    int newNum = num * other.num;
    int newDen = den * other.den;
    return Fraction(newNum, newDen);
}

Fraction Fraction::operator*(int other) const {
    Fraction r(other, 1);
    return *this * r;
}

Fraction operator*(int left, const Fraction& other) {
    Fraction l(left, 1);
    return l * other;
}

Fraction& Fraction::operator*=(const Fraction& right) {
    *this = *this * right;
    return *this;
}

Fraction Fraction::operator/(const Fraction& other) const {
    int newNum = num * other.den;
    int newDen = den * other.num;
    return Fraction(newNum, newDen);
}

Fraction Fraction::operator/(int other) const {
    Fraction r(other, 1);
    return *this / r;
}

Fraction operator/(int left, const Fraction& other) {
    Fraction l(left, 1);
    return l / other;
}

Fraction& Fraction::operator/=(const Fraction& right) {
    *this = *this / right;
    return *this;
}

Fraction& Fraction::operator++() {
    num += den;
    return *this;
}

Fraction Fraction::operator++(int) {
    Fraction temp = *this;
    num += den;
    return temp;
}

Fraction& Fraction::operator--() {
    num -= den;
    return *this;
}

Fraction Fraction::operator--(int) {
    Fraction temp = *this;
    num -= den;
    return temp;
}

ostream& operator<<(ostream& os, const Fraction& f) {
    if (f.den == 1) {
        os << f.num;
    }
    else {
        os << f.num << '/' << f.den;
    }
    return os;
}

istream& operator>>(istream& is, Fraction& f) {
    int n = 0, d = 1;
    char slash = 0;
    is >> n >> slash >> d;
    f.num = n;
    f.den = d == 0 ? 1 : d;
    f.simplify();
    return is;
}