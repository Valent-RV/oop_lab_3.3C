#include "Fraction.h"
#include <cmath>

// НСД
long gcd(long a, long b)
{
    while (b != 0)
    {
        long t = b;
        b = a % b;
        a = t;
    }
    return abs(a);
}

// нормалізація
void Fraction::normalize()
{
    if (denominator == 0) denominator = 1;

    long g = gcd(numerator, denominator);
    numerator /= g;
    denominator /= g;
}

// Конструктори
Fraction::Fraction() : numerator(0), denominator(1) {}

Fraction::Fraction(long n, unsigned short d)
{
    Init(n, d);
}

Fraction::Fraction(const Fraction& other)
{
    numerator = other.numerator;
    denominator = other.denominator;
}

Fraction::~Fraction() {}

void Fraction::Init(long n, unsigned short d)
{
    numerator = n;
    denominator = (d == 0 ? 1 : d);
    normalize();
}

void Fraction::Read()
{
    cin >> numerator >> denominator;
    normalize();
}

void Fraction::Display() const
{
    cout << numerator << "/" << denominator << endl;
}

string Fraction::toString() const
{
    return to_string(numerator) + "/" + to_string(denominator);
}

// оператори
Fraction& Fraction::operator=(const Fraction& other)
{
    if (this != &other)
    {
        numerator = other.numerator;
        denominator = other.denominator;
    }
    return *this;
}

Fraction& Fraction::operator++()
{
    numerator += denominator;
    return *this;
}

Fraction Fraction::operator++(int)
{
    Fraction temp(*this);
    numerator += denominator;
    return temp;
}

Fraction& Fraction::operator--()
{
    numerator -= denominator;
    return *this;
}

Fraction Fraction::operator--(int)
{
    Fraction temp(*this);
    numerator -= denominator;
    return temp;
}

Fraction operator-(const Fraction& a, const Fraction& b)
{
    long num = a.numerator * b.denominator - b.numerator * a.denominator;
    long den = a.denominator * b.denominator;

    return Fraction(num, den);
}

bool operator>(const Fraction& a, const Fraction& b)
{
    return a.numerator * b.denominator >
           b.numerator * a.denominator;
}

bool operator<(const Fraction& a, const Fraction& b)
{
    return a.numerator * b.denominator <
           b.numerator * a.denominator;
}

bool operator==(const Fraction& a, const Fraction& b)
{
    return a.numerator == b.numerator &&
           a.denominator == b.denominator;
}

istream& operator>>(istream& in, Fraction& obj)
{
    in >> obj.numerator >> obj.denominator;
    obj.normalize();
    return in;
}

ostream& operator<<(ostream& out, const Fraction& obj)
{
    out << obj.numerator << "/" << obj.denominator;
    return out;
}