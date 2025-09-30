#pragma once
#pragma once
#include <string>
using namespace std;

class Rectangle {
private:
    double a;
    double b;
public:
    Rectangle();
    Rectangle(double x, double y);


    void setAll(double x, double y);
    double getA() const;
    double getB() const;

    double area() const;
    double perimeter() const;
    void print() const;

    Rectangle& operator++();     
    Rectangle& operator--();     
    Rectangle operator++(int);   
    Rectangle operator--(int);   

    Rectangle operator*(double k) const;   

    operator string() const;                
    static Rectangle fromString(const string& s);  

        Rectangle operator*(double k) const;           // r1 * 2
        friend Rectangle operator*(double k, const Rectangle& r); // 2 * r1

    operator bool() const;  
};
