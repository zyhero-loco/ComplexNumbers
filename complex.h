#ifndef __COMPLEX_H_
#define __COMPLEX_H_
class complex {
private:
	double re, im; //Cartesian canonical form
	// private section may also include private helper functions.
public:
	complex(double a = 0.0, double b = 0.0); // default constructor that should initialize to (0,0).
	complex(const complex& c); // copy constructor.
	double real() const { return re; };
	double imag() const { return im; };
	double magnitude() const;
	//void real(double real) { re = real;  return; };
	//void imag(double imag) { im = imag; return; };

	//Operator overloaded functions
	complex& operator=(const complex& rhs); // copy values from rhs object and return reference to current object
	complex& operator+=(const complex& z);
	complex& operator-=(const complex& z);
	complex& operator*=(const complex& z);
	complex& operator/=(const complex& z);
	complex& operator+=(const double z);
	complex& operator-=(const double z);
	complex& operator*=(const double z);
	complex& operator/=(const double z);

	//Unary Member helper functions
	complex operator+() const;
	complex operator-() const;
};
//Free Non-member helper functions
complex operator+(const complex& z1, const complex& z2);
complex operator+(const complex& z1, const double x);
complex operator+(const double x, const complex& z);
complex operator-(const complex& z1, const complex& z2);
complex operator-(const complex& z1, const double x);
complex operator-(const double x, const complex& z);
complex operator*(const complex& z1, const complex& z2);
complex operator*(const complex& z1, const double x);
complex operator*(const double x, const complex& z);
complex operator/(const complex& z1, const complex& z2);
complex operator/(const complex& z1, const double x);
complex operator/(const double x, const complex& z);
bool operator==(const complex& z1, const complex& z2);
bool operator!=(const complex& z1, complex& z2);
std::istream& operator>>(std::istream& os, complex& z); // input and parse complex literals of form: (a, b) where a and b are both read as type double literals.
std::ostream& operator<<(std::ostream& os, const complex& z); // Output the complex number in the form: (a, b)

double magnitude(const complex& z); // also known as absolute value
double real(const complex& z);
double imag(const complex& z);
complex polar(const double r, const double theta = 0.0); // Constructs a complex via polar coords.
complex conj(const complex& z); // Returns the conjugate of complex number
double norm(const complex& z); // Returns squared magnitude (absolute) value of z
double arg(const complex& z);

#endif
