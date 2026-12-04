#include <cmath>
#include <iostream>
#include "Complex.h"

using namespace std;

//constructors
Complex::Complex(double a, double b) : re(a), im(b) {}

Complex::Complex(const Complex& c) : re(c.real()), im(c.imag()) {}

double Complex::magnitude() const {
	return sqrt(pow(real(), 2) + pow(imag(), 2));
}

//Operator overloaded functions
Complex& Complex::operator=(const Complex& rhs) {
	re = rhs.re;
	im = rhs.im;
	return *this;
}
Complex& Complex::operator+=(const Complex& z) {
	re = re + z.real();
	im = im + z.imag();
	return *this;
}
Complex& Complex::operator-=(const Complex& z) {
	re = re - z.real();
	im = im - z.imag();
	return *this;
}
Complex& Complex::operator*=(const Complex& z) {
	re = (re * z.real() - im * z.imag());
	im = (re * z.imag() + im * z.real());
	return *this;
}
Complex& Complex::operator/=(const Complex& z) {
	//incomplete
	return *this;
}
Complex& Complex::operator+=(const double z) {
	re = re + z;
	return *this;
}
Complex& Complex::operator-=(const double z) {
	re = re - z;
	return *this;
}
Complex& Complex::operator*=(const double z) {
	re = re * z;
	im = im * z;
	return *this;
}
Complex& Complex::operator/=(const double z) {
	re = re / z;
	im = im / z;
	return *this;
}

//Unary member helper functions
Complex Complex::operator+() const {
	return Complex(real(), imag());
}
Complex Complex::operator-() const {
	return Complex(-real(), -imag());
}

//Non-member free helper functions
Complex operator+(const Complex& z1, const Complex& z2) {
	return Complex(z1.real() + z2.real(), z1.imag() + z2.imag());
}
Complex operator+(const Complex& z1, const double x) {
	return Complex(z1.real() + x, z1.imag() + 0.0);
}
Complex operator+(const double x, const Complex& z) {
	return Complex(z.real() + x, z.imag() + 0.0);
}
Complex operator-(const Complex& z1, const Complex& z2) {
	return Complex(z1.real() - z2.real(), z1.imag() - z2.imag());
}
Complex operator-(const Complex& z1, const double x) {
	return Complex(z1.real() - x, z1.imag() - 0.0);
}
Complex operator-(const double x, const Complex& z) {
	return Complex(z.real() - x, z.imag() - 0.0);
}
Complex operator*(const Complex& z1, const Complex& z2) {
	return Complex(z1.real() * z2.real() - z1.imag() * z2.imag(), z1.real() * z2.imag() + z1.imag() * z2.real());
}
Complex operator*(const Complex& z1, const double x) {
	return Complex(z1.real() * x, z1.real() * x);
}
Complex operator*(const double x, const Complex& z) {
	return Complex(x * z.real(), x * z.imag());
}
Complex operator/(const Complex& z1, const Complex& z2) {
	return (z1 * conj(z2)) / (pow(z2.real(), 2) + pow(z2.imag(), 2));
}
Complex operator/(const Complex& z1, const double x) {
	return Complex(z1.real() / x, z1.imag() / x);
}
Complex operator/(const double x, const Complex& z) {
	return Complex((x * z.real() - 0.0 * z.imag()) / (pow(z.real(), 2) + pow(z.imag(), 2)), (0.0 * z.real() - x * z.imag()) / (pow(z.real(), 2) + pow(z.imag(), 2)));
}
bool operator==(const Complex& z1, const Complex& z2) {
	return (z1.real() == z2.real() and z1.imag() == z2.imag()) ? true : false;
}
bool operator!=(const Complex& z1, Complex& z2) {
	return (z1.real() != z2.real() or z1.imag() != z2.imag()) ? true : false;
}
// input and parse Complex literals of form: (a, b) where a and b are both read as type double literals.
istream& operator>>(istream& os, Complex& z) {
	double real, imag;
	if (os.peek() == '(') {
		os.ignore(1);
	}
	os >> real;
	if (os.peek() == ',') {
		os.ignore(1);
	}
	os >> imag;
	if (os.peek() == ')') {
		os.ignore(1);
	}
	z = Complex(real, imag);
	return os;
}
// Output the Complex number in the form: (a, b)
ostream& operator<<(ostream& os, const Complex& z) {
	os << "(" << z.real() << ", " << z.imag() << ")";
	return os;
}


//Non-member Free functions
double magnitude(const Complex& z) {
	return z.magnitude(); // also known as absolute value
}
double real(const Complex& z) {
	return z.real();
}
double imag(const Complex& z) {
	return z.imag();
}
// Constructs a Complex via polar coords.
Complex polar(const double r, const double theta) {
	return Complex(r * cos(theta), r * sin(theta));
}
// Returns the conjugate of Complex number
Complex conj(const Complex& z) {
	return Complex(z.real(), -z.imag());
}
// Returns squared magnitude (absolute) value of z
double norm(const Complex& z) {
	return z.real() * conj(z).real() +
		z.real() * conj(z).imag() +
		z.imag() * conj(z).real() +
		z.imag() * conj(z).imag();
	//"We call a 'norm' the product of a Complex number [for example, a + ib ] with its
	//conjugate [a - ib ]. Therefore the square of a real number should be regarded as its norm." Quote from Complex number wikipedia notes g.
}
double arg(const Complex& z) {
	return atan2(z.imag(), z.real()); // wikipedia.org/wiki/Argument_(Complex_analysis)
}
#include <cmath>
#include <iostream>
#include "complex.h"

using namespace std;

//constructors
complex::complex(double a, double b) : re(a), im(b) {}

complex::complex(const complex& c) : re(c.real()), im(c.imag()) {}

double complex::magnitude() const {
	return sqrt(pow(real(), 2) + pow(imag(), 2));
}

//Operator overloaded functions
complex& complex::operator=(const complex& rhs) {
	re = rhs.re;
	im = rhs.im;
	return *this;
}
complex& complex::operator+=(const complex& z) {
	re = re + z.real();
	im = im + z.imag();
	return *this;
}
complex& complex::operator-=(const complex& z) {
	re = re - z.real();
	im = im - z.imag();
	return *this;
}
complex& complex::operator*=(const complex& z) {
	re = (re * z.real() - im * z.imag());
	im = (re * z.imag() + im * z.real());
	return *this;
}
complex& complex::operator/=(const complex& z) {
	//incomplete
	return *this;
}
complex& complex::operator+=(const double z) {
	re = re + z;
	return *this;
}
complex& complex::operator-=(const double z) {
	re = re - z;
	return *this;
}
complex& complex::operator*=(const double z) {
	re = re * z;
	im = im * z;
	return *this;
}
complex& complex::operator/=(const double z) {
	re = re / z;
	im = im / z;
	return *this;
}

//Unary member helper functions
complex complex::operator+() const {
	return complex(real(), imag());
}
complex complex::operator-() const {
	return complex(-real(), -imag());
}

//Non-member free helper functions
complex operator+(const complex& z1, const complex& z2) {
	return complex(z1.real() + z2.real(), z1.imag() + z2.imag());
}
complex operator+(const complex& z1, const double x) {
	return complex(z1.real() + x, z1.imag() + 0.0);
}
complex operator+(const double x, const complex& z) {
	return complex(z.real() + x, z.imag() + 0.0);
}
complex operator-(const complex& z1, const complex& z2) {
	return complex(z1.real() - z2.real(), z1.imag() - z2.imag());
}
complex operator-(const complex& z1, const double x) {
	return complex(z1.real() - x, z1.imag() - 0.0);
}
complex operator-(const double x, const complex& z) {
	return complex(z.real() - x, z.imag() - 0.0);
}
complex operator*(const complex& z1, const complex& z2) {
	return complex(z1.real() * z2.real() - z1.imag() * z2.imag(), z1.real() * z2.imag() + z1.imag() * z2.real());
}
complex operator*(const complex& z1, const double x) {
	return complex(z1.real() * x, z1.real() * x);
}
complex operator*(const double x, const complex& z) {
	return complex(x * z.real(), x * z.imag());
}
complex operator/(const complex& z1, const complex& z2) {
	return (z1 * conj(z2)) / (pow(z2.real(), 2) + pow(z2.imag(), 2));
}
complex operator/(const complex& z1, const double x) {
	return complex(z1.real() / x, z1.imag() / x);
}
complex operator/(const double x, const complex& z) {
	return complex((x * z.real() - 0.0 * z.imag()) / (pow(z.real(), 2) + pow(z.imag(), 2)), (0.0 * z.real() - x * z.imag()) / (pow(z.real(), 2) + pow(z.imag(), 2)));
}
bool operator==(const complex& z1, const complex& z2) {
	return (z1.real() == z2.real() and z1.imag() == z2.imag()) ? true : false;
}
bool operator!=(const complex& z1, complex& z2) {
	return (z1.real() != z2.real() or z1.imag() != z2.imag()) ? true : false;
}
// input and parse complex literals of form: (a, b) where a and b are both read as type double literals.
istream& operator>>(istream& os, complex& z) {
	double real, imag;
	if (os.peek() == '(') {
		os.ignore(1);
	}
	os >> real;
	if (os.peek() == ',') {
		os.ignore(1);
	}
	os >> imag;
	if (os.peek() == ')') {
		os.ignore(1);
	}
	z = complex(real, imag);
	return os;
}
// Output the complex number in the form: (a, b)
ostream& operator<<(ostream& os, const complex& z) {
	os << "(" << z.real() << ", " << z.imag() << ")";
	return os;
}


//Non-member Free functions
double magnitude(const complex& z) {
	return z.magnitude(); // also known as absolute value
}
double real(const complex& z) {
	return z.real();
}
double imag(const complex& z) {
	return z.imag();
}
// Constructs a complex via polar coords.
complex polar(const double r, const double theta) {
	return complex(r * cos(theta), r * sin(theta));
}
// Returns the conjugate of complex number
complex conj(const complex& z) {
	return complex(z.real(), -z.imag());
}
// Returns squared magnitude (absolute) value of z
double norm(const complex& z) {
	return z.real() * conj(z).real() +
		z.real() * conj(z).imag() +
		z.imag() * conj(z).real() +
		z.imag() * conj(z).imag();
	//"We call a 'norm' the product of a complex number [for example, a + ib ] with its 
	//conjugate [a - ib ]. Therefore the square of a real number should be regarded as its norm." Quote from complex number wikipedia notes g.
}
double arg(const complex& z) {
	return atan2(z.imag(), z.real()); // wikipedia.org/wiki/Argument_(complex_analysis)
}
