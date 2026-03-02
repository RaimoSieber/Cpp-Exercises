// Assignment 8, Exercise 1

//using namespace std;

class Shape {

public:
    Shape(); //Constructor not needed here

    virtual double area() = 0;
    virtual double perimeter() = 0;
    virtual double height() = 0;
    virtual double width() = 0;
    virtual void rotate() = 0;

};


class Rectangle : public Shape {

private:
    double shape_height;
    double shape_width;

public:
    Rectangle(double shape_height, double shape_width);

    double area();
    double perimeter();
    double height();
    double width();
    void rotate();

};

class Square : public Rectangle {

private:
    double shape_length;

public:
    Square(double shape_length);

    void rotate();

};

class Circle : public Shape {

private:
    double shape_radius;

public:
    Circle(double shape_radius);

    double area();
    double perimeter();
    double height();
    double width();
    void rotate();

};