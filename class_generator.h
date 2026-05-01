#pragma once

#include <iostream>
#include "class_shape.h"
using namespace std;

class ShapeGenerator {
protected:
    string ShapeName;
public:
    virtual Shape* createShape() = 0;
    const string& getShapeName() {
        return ShapeName;
    }
};

class RectangleGenerator : public ShapeGenerator {
public:
    RectangleGenerator() {
        ShapeName = "Rectangle";
    }
    virtual Shape* createShape() {
        double w, h;
        cout << "Enter width: ";
        cin >> w;
        cout << "Enter height: ";
        cin >> h;
        return new Rectangle(w, h);
    }
};

class TriangleGenerator : public ShapeGenerator {
public:
    TriangleGenerator() {
        ShapeName = "Triangle";
    }
    virtual Shape* createShape() {
        double a, b, c;
        cout << "Enter side a: ";
        cin >> a;
        cout << "Enter side b: ";
        cin >> b;
        cout << "Enter side c: ";
        cin >> c;
        return new Triangle(a, b, c);
    }
};

class CircleGenerator : public ShapeGenerator {
public:
    CircleGenerator() {
        ShapeName = "Circle";
    }
    virtual Shape* createShape() {
        double r;
        cout << "Enter radius: ";
        cin >> r;
        return new Circle(r);
    }
};