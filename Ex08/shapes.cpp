// Assignment 8, Exercise 1

#include "shapes.h"
#include "math.h"

using namespace std;


// Base class
Shape::Shape() {} //Not neccessary


// Derived class
Rectangle::Rectangle(double shape_height, double shape_width) {
    this->shape_height = shape_height;
    this->shape_width = shape_width;
}

double Rectangle::area() {
    return shape_height * shape_width;
}

double Rectangle::perimeter() {
    return 2 * shape_height + 2 * shape_width;
}

double Rectangle::height() {
    return shape_height;
}

double Rectangle::width() {
    return shape_width;
}

void Rectangle::rotate() {
    double temp = shape_width;
    shape_width = shape_height;
    shape_height = temp;
}


// Derived derived class
Square::Square(double shape_length) : Rectangle(shape_length, shape_length) {
    this->shape_length = shape_length;
}

void Square::rotate() {}


// Derived class
Circle::Circle(double shape_radius) {
    this->shape_radius = shape_radius;
}

double Circle::area() {
    return M_PI * shape_radius * shape_radius;
}

double Circle::perimeter() {
    return 2 * M_PI * shape_radius;
}

double Circle::height() {
    return 2 * shape_radius;
}

double Circle::width() {
    return 2 * shape_radius;
}

void Circle::rotate() {}