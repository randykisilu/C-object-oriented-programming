#include <iostream>
using namespace std;

// Abstract base class
class Shape {
public:
    virtual double calculateArea() = 0;
};

// Circle class
class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double calculateArea() override {
        return 3.14159 * radius * radius;
    }
};

// Rectangle class
class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double calculateArea() override {
        return length * width;
    }
};

int main() {
    Circle circle(16);
    Rectangle rectangle(20, 9);

    Shape *shape;

    shape = &circle;
    cout << "Area of Circle: " << shape->calculateArea() << endl;

    shape = &rectangle;
    cout << "Area of Rectangle: " << shape->calculateArea() << endl;

    return 0;
}
