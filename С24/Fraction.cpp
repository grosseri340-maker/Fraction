#include "Fraction.h"

void Fraction::shorten() {
	int num = this->numerator, den = this->denominator;
	int minnum = min(num, den);
	bool found = false;
	int div = 1;
	for (int i = 2; i <= minnum; i++) {
		if (num % i == 0 and den % i == 0) {
			div = i;
		}
	}
	if (div != 1) {
		this->numerator /= div;
		this->denominator /= div;
	}
}

void Fraction::print() const {
	cout << this->numerator << endl;
	int c1 = 0, c2 = 0, c;
	for (int i = 1; i <= this->numerator; i *= 10) {
		c1++;
	}
	for (int i = 1; i <= this->denominator; i *= 10) {
		c2++;
	}
	if (c1 > c2) {
		c = c1;
	}
	else {
		c = c2;
	}
	for (int i = 0; i < c; i++) {
		cout << "-";
	}
	cout << endl;
	cout << this->denominator << endl << endl;
}

Fraction Fraction::operator +(const Fraction& other) const {
	int num1 = this->numerator, den1 = this->denominator;
	int num2 = other.numerator, den2 = other.denominator;
	Fraction fr{ num2 * den1 + num1 * den2, den1 * den2 };
	fr.shorten();
	return fr;
}

Fraction Fraction::operator -(const Fraction& other) const {
	int num1 = this->numerator, den1 = this->denominator;
	int num2 = other.numerator, den2 = other.denominator;
	Fraction fr{ num2 * den1 - num1 * den2, den1 * den2 };
	fr.shorten();
	return fr;
}

Fraction Fraction::operator*(const Fraction& other) const
{
	int num1 = this->numerator, den1 = this->denominator;
	int num2 = other.numerator, den2 = other.denominator;
	Fraction fr{ num1 * num2, den1 * den2 };
	fr.shorten();
	return fr;
}

Fraction Fraction::operator /(const Fraction & other) const {
	int num1 = this->numerator, den1 = this->denominator;
	int num2 = other.numerator, den2 = other.denominator;
	Fraction fr{ num1 * den2, den1 * num2 };
	fr.shorten();
	return fr;
}

Fraction Fraction::operator ++() {
	this->numerator++;
	this->denominator++;
	return *this;
}

Fraction& Fraction::operator ++(int) {
	Fraction tmp(*this);
	++(*this);
	return tmp;
}

Fraction Fraction::operator --() {
	this->numerator--;
	this->denominator--;
	return *this;
}

Fraction& Fraction::operator --(int) {
	Fraction tmp(*this);
	--(*this);
	return tmp;
}

bool Fraction::operator>(const Fraction& other) const
{
	int num1 = this->numerator, den1 = this->denominator;
	int num2 = other.numerator, den2 = other.denominator;
	Fraction tmp1{ num1 * den2, den1 * den2 };
	Fraction tmp2{ num2 * den1, den1 * den2 };
	return tmp1.numerator > tmp2.numerator;
}

bool Fraction::operator<(const Fraction& other) const
{
	int num1 = this->numerator, den1 = this->denominator;
	int num2 = other.numerator, den2 = other.denominator;
	Fraction tmp1{ num1 * den2, den1 * den2 };
	Fraction tmp2{ num2 * den1, den1 * den2 };
	return tmp1.numerator < tmp2.numerator;
}

bool Fraction::operator==(const Fraction& other) const
{
	int num1 = this->numerator, den1 = this->denominator;
	int num2 = other.numerator, den2 = other.denominator;
	Fraction tmp1{ num1 * den2, den1 * den2 };
	Fraction tmp2{ num2 * den1, den1 * den2 };
	return tmp1.numerator == tmp2.numerator;
}

bool Fraction::operator!=(const Fraction& other) const
{
	int num1 = this->numerator, den1 = this->denominator;
	int num2 = other.numerator, den2 = other.denominator;
	Fraction tmp1{ num1 * den2, den1 * den2 };
	Fraction tmp2{ num2 * den1, den1 * den2 };
	return tmp1.numerator != tmp2.numerator;
}

Fraction::operator int() const
{
	return numerator % denominator;
}

