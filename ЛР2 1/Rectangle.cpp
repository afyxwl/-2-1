#include "Rectangle.h"
#include <iostream>
#include <sstream>
using namespace std;

Rectangle::Rectangle() : a(1), b(1) {}
Rectangle::Rectangle(double x, double y) : a(x), b(y) {}


void Rectangle::setAll(double x, double y) {
    a = x; b = y;
}
double Rectangle::getA() const { return a; }
double Rectangle::getB() const { return b; }

double Rectangle::area() const { return a * b; }
double Rectangle::perimeter() const { return 2 * (a + b); }

void Rectangle::print() const {
    cout << "Rectangle(" << a << ", " << b << ")\n";
}

Rectangle& Rectangle::operator++() {
    ++a; ++b;
    return *this;
}
Rectangle& Rectangle::operator--() {
    --a; --b;
    return *this;
}

Rectangle Rectangle::operator++(int) {
    Rectangle temp = *this;
    ++(*this);
    return temp;
}
Rectangle Rectangle::operator--(int) {
    Rectangle temp = *this;
    --(*this);
    return temp;
}

Rectangle Rectangle::operator*(double k) const {
    return Rectangle(a * k, b * k);
}

Rectangle operator*(double k, const Rectangle& r) {
    return Rectangle(r.a * k, r.b * k);
}

Rectangle::operator string() const {
    ostringstream oss;
    oss << a << " " << b;
    return oss.str();
}

Rectangle Rectangle::fromString(const string& s) {
    istringstream iss(s);
    double x, y;
    iss >> x >> y;
    return Rectangle(x, y);
}

Rectangle::operator bool() const {
    return (a == b);
}


