#pragma once
class Point {
private:
    double x;
    double y;
public:
    Point();
    Point(double x, double y);
};

class Line {
public:
    Point p1;
    Point p2;
    Line();
    Line(Point p1, Point p2);
};

class Triangle {
private:
    double base;
    double height;
    double side3;
public:
    Triangle();
    Triangle(double base, double height, double side3);
    double triArea() const;
};

class Circle {
private:
    double radius;
public:
    Circle() = default;
    explicit Circle(double r);
    double circArea() const;
};

class Rectangle {
private:
    double length;
    double width;
public:
    Rectangle();
    Rectangle(double length, double width);
    double recArea() const;
};