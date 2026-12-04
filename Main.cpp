#include <algorithm>
#include <assert.h>
#include <cmath>
#include <iostream>
#include <vector>
#include "Complex.h"
#include "UtilRand.h"
using namespace std;

// test function that drives multiple infix operators over Complex and double arguments
Complex f(const Complex& z) {
	return z * z * z - 3 * z * z + 4 * z - 2;
}

//approx_value is used for testing equivalent values of type double
inline bool approx_value(double x, double y) {
	return (y - .0001 <= x && x <= y + .0001);
}

bool assertx(bool expr, unsigned line) {
	if (!expr) cerr << "\n\tError at line " << line << endl; return expr;
}

Complex f(double x);

template <typename T>
vector<T> g(vector<T>& vec1);

int main()
{
	const double PI = 3.141592653589793;
	const Complex i(0, 1); // Complex number i = 0 +1i
	Complex z1, z2, z3;
	Complex z4 = Complex(1, 2);
	Complex Complex_number[] = { Complex(2,3),  Complex(-1,1), Complex(1,1),
							  Complex(1,-1), Complex(1,0) };
	Complex sum = 0.0;
	double x1;
	double y1;
	// for use with polar tests
	Complex z8;
	double r_z8;
	double arg_z8;

	Complex z5;
	cout << "\nTesting >>: input a Complex number (3, -2): ";
	cin >> z5;
	assertx(z5.real() == 3.0, __LINE__);
	assertx(z5.imag() == -2.0, __LINE__);

	cout << "\nTesting <<: output a Complex number(3, -2): " << z5;

	cout << "\n\nTesting Assignment Operator";
	z1 = Complex(3, 2);
	z2 = Complex(-4, 3);
	z4 = z3;

	cout << "\n\nTesting Complex Math Operators with Object";
	z3 += z2;
	assertx(z3 == z2, __LINE__);
	z3 -= z2;
	assertx(z4 == z3, __LINE__);
	z3 *= z2;
	z3 /= z2;
	assertx(z3 == z4, __LINE__);

	cout << "\n\nTesting Complex Math Operators with Constants";
	x1 = z3.real();
	y1 = z3.imag();
	const double C = 3.0;
	z3 += C;
	assertx((z3.real() == (x1 + C)) && (z3.imag() == y1), __LINE__);
	z3 -= C;
	assertx((z3.real() == x1) && (z3.imag() == y1), __LINE__);
	z3 *= C;
	assertx((z3.real() == (x1 * C)) && (z3.imag() == (y1 * C)), __LINE__);
	z3 /= C;
	assertx((z3.real() == x1) && (z3.imag() == y1), __LINE__);

	cout << "\n\nTesting Complex Infix Operators with Objects";
	assertx(z1 == Complex(3, 2), __LINE__);
	assertx(z2 == Complex(-4, 3), __LINE__);
	assertx((z1 + z2) == Complex(-1, 5), __LINE__);
	assertx((z1 - z2) == Complex(7, -1), __LINE__);
	assertx((z1 * z2) == Complex(-18, 1), __LINE__);
	assertx((z1 / z2) == Complex(-0.24, -0.68), __LINE__);

	cout << "\n\nTesting Polar Magnitude Calculation";
	z1 = Complex(2, 3);  //note change of value bound to z1
	assertx(z1.real() == 2.0, __LINE__);
	assertx(z1.imag() == 3.0, __LINE__);
	assertx(real(z1) == 2.0, __LINE__);
	assertx(imag(z1) == 3.0, __LINE__);
	assertx(z1.magnitude() == sqrt(z1.real() * z1.real() + z1.imag() * z1.imag()), __LINE__);

	cout << "\n\nTesting Polar Arg Calculation";
	assertx(arg(Complex(1., 0.)) == 0.0, __LINE__);
	assertx(approx_value(arg(Complex(0, 1)), PI / 2.0), __LINE__);
	assertx(approx_value(arg(Complex(-1, 0)), PI), __LINE__);

	cout << "\n\nTesting Coordinate to Polar";
	z8 = Complex{ .5, 4.0 };
	r_z8 = magnitude(z8);
	arg_z8 = arg(Complex(z8));
	//cout << "\nPolar arguments: r=" << r_z8 << "  arg=" << arg_z8;
	assertx(approx_value(polar(r_z8, arg_z8).real(), .5), __LINE__);
	assertx(approx_value(polar(r_z8, arg_z8).imag(), 4.0), __LINE__);

	z8 = Complex{ -3.0, 7.0 };
	r_z8 = magnitude(z8);
	arg_z8 = arg(Complex(z8));
	//cout << "\nPolar arguments: r=" << r_z8 << "  arg=" << arg_z8;
	assertx(approx_value(polar(r_z8, arg_z8).real(), -3.0), __LINE__);
	assertx(approx_value(polar(7.61577, 1.97569).imag(), 7.0), __LINE__);

	cout << "\n\nTesting Chained Calculations";
	// evaluate f(z), z = 2+3i, -1+i, 1+i, 1-i, 1+0i -- chaining
	assertx(f(Complex_number[0]) == Complex(-25, -15), __LINE__);
	assertx(f(Complex_number[1]) == Complex(-4, 12), __LINE__);
	assertx(f(Complex_number[2]) == Complex(0, 0), __LINE__);
	assertx(f(Complex_number[3]) == Complex(0, 0), __LINE__);
	assertx(f(Complex_number[4]) == Complex(0, 0), __LINE__);

	// 10 TESTS BELOW

	cout << "\n\nTesting Complex Number Norm.";
	Complex var1(4, 2), var2(9, 3);
	assertx(approx_value(norm(var1), 12), __LINE__);
	assertx(approx_value(norm(var2), 72), __LINE__);

	cout << "\n\nTesting random vector calculations";
	vector<Complex> vec1;
	vec1.resize(20);
	bool random_fail = false;
	for (auto& it : vec1) {
		it = Complex(generateRandomInRange(1, 20), generateRandomInRange(1, 20));
		//cout << arg(it) << ' ';
		random_fail = (!approx_value(arg(it), atan2(it.imag(), it.real()))) ? true : false;
	}
	assertx(approx_value(random_fail, false), __LINE__);

	cout << "\n\nTesting random polar calculations";
	auto rng = generateRandomInRange(1, 20), theta = generateRandomInRange(1, 20);
	assertx(approx_value(polar(rng, 0.0).real(), rng), __LINE__);
	assertx(approx_value(polar(rng, 0.0).imag(), 0.0), __LINE__);
	assertx(approx_value(polar(rng, theta).imag(), rng * sin(theta)), __LINE__);

	cout << "\n\nTesting basic equivalency";
	assertx(not (var1 == var2) and var1 != var2, __LINE__);

	cout << "\n\nTesting pointer to Complex number";
	Complex* ptr1, * ptr2;
	ptr1 = &var1;
	ptr2 = &var2;
	assertx(approx_value(&var1 == ptr1, true), __LINE__);
	assertx(approx_value(&var2 == ptr2, true), __LINE__);

	cout << "\n\nTesting Complex function f(x)";
	cout << "\nInsert number (3.0): ";
	double v1;
	cin >> v1;
	assertx(f(v1) == Complex(3.0, 4.0), __LINE__);

	cout << "\n\nTesting template Complex vector function g(x) graph";
	const unsigned int vec2_max = 11;
	vector<Complex> vec2;
	vec2.resize(vec2_max);
	g(vec2);
	for (auto& it : vec2) {
		assertx(it == f(it.real()), __LINE__);
	}
	for (int it_y = 16; it_y > 0; it_y--) {
		cout << "\n\t";
		for (unsigned int it_x = 0; it_x < vec2_max; it_x++) {
			cout << ((vec2[it_x] == Complex(it_x - floor(vec2_max / 2.0), it_y)) ? "+" : "O");
		}
	}

	cout << "\n\nPASSED TESTS\n";

	return 0;
} //end main

Complex f(double x) {
	return Complex(x, (1.0 / 2.0) * (pow(x, 2.0) - x + 2.0));
}

template <typename T>
vector<T> g(vector<T>& vec1) {
	for (unsigned int it = 0; it < vec1.size(); it++) {
		vec1[it] = f(static_cast<double>(it) - floor(vec1.size() / 2.0));
	}
	return vec1;
}
