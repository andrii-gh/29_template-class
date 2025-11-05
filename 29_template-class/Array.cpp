#include "Array.h"
//overload operators : >>,+=,+;
Point::Point() : x(0), y(0) {}
Point::Point(int xVal, int yVal) 
    : x(xVal), y(yVal) {}

istream& operator>>(istream& in, Point& p) {
    cout << "Enter x: ";
    in >> p.x;
    cout << "Enter y: ";
    in >> p.y;
    return in;
}

Point& Point::operator+=(const Point& other) {
    x += other.x;
    y += other.y;
    return *this;
}

Point Point::operator+(const Point& other) const {
    Point temp = *this;
    temp += other;
    return temp;
}

void Point::show() const {
    cout << "(" << x << ", " << y << ")" << endl;
}
