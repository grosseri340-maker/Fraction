#pragma once
#include <iostream>
using std::cout;
using std::endl;
using std::min;

class Fraction
{
private:
	int numerator;
	int denominator;
public:
	Fraction() :numerator(0), denominator(1) {}
	Fraction(const int& num) :numerator(num), denominator(1) {}
	Fraction(const int num, const int den) :numerator(num) {
		numerator = num;
		if (den == 0) {
			denominator = 1;
		}
		else {
			denominator = den;
		}
	}
	Fraction(const Fraction& other) {
		this->numerator = other.numerator;
		this->denominator = other.denominator;
	}

	int getNum() const;
	int getDen() const;

	void shorten();
	void print() const;

	Fraction operator +(const Fraction& other) const;
	Fraction operator -(const Fraction& other) const;
	Fraction operator *(const Fraction& other) const;
	Fraction operator /(const Fraction& other) const;
	Fraction operator ++();
	Fraction& operator ++(int);
	Fraction operator --();
	Fraction& operator --(int);
	bool operator >(const Fraction & other) const;
	bool operator <(const Fraction& other) const;
	bool operator ==(const Fraction& other) const;
	bool operator !=(const Fraction& other) const;
	explicit operator int() const;
};

inline int Fraction::getNum() const
{
	return numerator;
}

inline int Fraction::getDen() const
{
	return denominator;
}