#include "Shapes.h"

// Point
Point::Point() : x(0), y(0) {}
Point::Point(double x, double y) : x(x), y(y) {}

// Line
Line::Line() = default;
Line::Line(Point p1, Point p2) : p1(p1), p2(p2) {};

// Triangle
Triangle::Triangle() : base(0), height(0), side3(0) {}
Triangle::Triangle(double base, double height, double side3)
    : base(base), height(height), side3(side3) {
}
double Triangle::triArea() const {
    return 0.5 * base * height;
}

// Circle
Circle::Circle() : radius(0) {}
Circle::Circle(double r) : radius(r) {}
double Circle::circArea() const {
    return 3.14 * radius * radius;
}

// Rectangle
Rectangle::Rectangle() : length(0), width(0) {}
Rectangle::Rectangle(double length, double width)
    : length(length), width(width) {
}
double Rectangle::recArea() const {
    return length * width;
}