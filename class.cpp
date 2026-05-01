#include <bits/stdc++.h>
#include "class_shape.h"
#include "class_generator.h"
using namespace std;
int main() {
    while (true) {
        vector<ShapeGenerator*> genlist{new CircleGenerator(),
        new RectangleGenerator(), new TriangleGenerator()};

        int i = 0;
        cout << "please input the type of shape you want to generate:\n";
        for (; i < 3; i++) {
            cout << i << ':' << genlist[i]->getShapeName() << '\n';
        }
        cout << i << ":exit";
        unsigned int type;
        cin >> type;
        if (type == i) return 0;
        if (type > i) {
            cout << "invalid type\n";
            continue;
        }
        Shape *pshape = genlist[type]->createShape();
        double area = pshape->area();
        cout << "the area of the shape is:" << area << '\n';
        double perimeter = pshape->perimeter();
        cout << "the perimeter of the shape is:" << perimeter << '\n';
    }
}