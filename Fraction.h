#pragma once
#include "Object.h"
#include <string>

class Fraction : public Object
{
private:
    long numerator;
    unsigned short denominator;

    void normalize();

public:
    Fraction();
    Fraction(long n, unsigned short d);
    Fraction(const Fraction& other);
    ~Fraction();
    Fraction& operator=(const Fraction& other);

    void Init(long n, unsigned short d);
    void Read();
    void Display() const;
    string toString() const;

    Fraction& operator++();
    Fraction operator++(int);

    Fraction& operator--();
    Fraction operator--(int);

    friend Fraction operator-(const Fraction& a, const Fraction& b);

friend bool operator>(const Fraction& a, const Fraction& b);
friend bool operator<(const Fraction& a, const Fraction& b);
friend bool operator==(const Fraction& a, const Fraction& b);

friend istream& operator>>(istream& in, Fraction& obj);
friend ostream& operator<<(ostream& out, const Fraction& obj);
};