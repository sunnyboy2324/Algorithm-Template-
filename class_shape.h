#pragma once

#include <cmath>
class Shape {
public:
    virtual double area() = 0;
    virtual double perimeter() = 0;
    virtual ~Shape(){};
};

class Rectangle : public Shape {
private:
    double width;
    double height;
public:
    virtual double area() {
        return width * height;
    }
    virtual double perimeter() {
        return 2 * (width + height);
    }

    Rectangle(double w, double h) {
        width = w;
        height = h;
    }
};

class Triangle : public Shape {
private:
    double a;
    double b;
    double c;
public:
    virtual double area() {
        double p = (a + b + c) / 2;
        return sqrt(p * (p - a) * (p - b) * (p - c));
    }
    virtual double perimeter() {
        return a + b + c;
    }

    Triangle(double aa, double bb, double cc) {
        a = aa;
        b = bb;
        c = cc;
    }
};

class Circle : public Shape {
private:
    double radius;
public:
    virtual double area() {
        return M_PI * radius * radius;
    }
    virtual double perimeter() {
        return 2 * M_PI * radius;
    }

    Circle(double r) {
        radius = r;
    }
};