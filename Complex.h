#pragma once
#include <iostream>
class Complex {
private:
	double re, im; //Cartesian canonical form
	// private section may also include private helper functions.
public:
	Complex(double a = 0.0, double b = 0.0); // default constructor that should initialize to (0,0).
	Complex(const Complex& c); // copy constructor.
	double real() const { return re; };
	double imag() const { return im; };
	double magnitude() const;
	//void real(double real) { re = real;  return; };
	//void imag(double imag) { im = imag; return; };

	//Operator overloaded functions
	Complex& operator=(const Complex& rhs); // copy values from rhs object and return reference to current object
	Complex& operator+=(const Complex& z);
	Complex& operator-=(const Complex& z);
	Complex& operator*=(const Complex& z);
	Complex& operator/=(const Complex& z);
	Complex& operator+=(const double z);
	Complex& operator-=(const double z);
	Complex& operator*=(const double z);
	Complex& operator/=(const double z);

	//Unary Member helper functions
	Complex operator+() const;
	Complex operator-() const;
};
//Free Non-member helper functions
Complex operator+(const Complex& z1, const Complex& z2);
Complex operator+(const Complex& z1, const double x);
Complex operator+(const double x, const Complex& z);
Complex operator-(const Complex& z1, const Complex& z2);
Complex operator-(const Complex& z1, const double x);
Complex operator-(const double x, const Complex& z);
Complex operator*(const Complex& z1, const Complex& z2);
Complex operator*(const Complex& z1, const double x);
Complex operator*(const double x, const Complex& z);
Complex operator/(const Complex& z1, const Complex& z2);
Complex operator/(const Complex& z1, const double x);
Complex operator/(const double x, const Complex& z);
bool operator==(const Complex& z1, const Complex& z2);
bool operator!=(const Complex& z1, Complex& z2);
std::istream& operator>>(std::istream& os, Complex& z); // input and parse Complex literals of form: (a, b) where a and b are both read as type double literals.
std::ostream& operator<<(std::ostream& os, const Complex& z); // Output the Complex number in the form: (a, b)

double magnitude(const Complex& z); // also known as absolute value
double real(const Complex& z);
double imag(const Complex& z);
Complex polar(const double r, const double theta = 0.0); // Constructs a Complex via polar coords.
Complex conj(const Complex& z); // Returns the conjugate of Complex number
double norm(const Complex& z); // Returns squared magnitude (absolute) value of z
double arg(const Complex& z);
