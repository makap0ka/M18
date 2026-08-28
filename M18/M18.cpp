#include <iostream>
#include <string>
#include <cmath>

using namespace std;

class Shape
{
protected:
    string name;
    string type;

public:

    Shape() : name("No name"), type("No type") {}

    Shape(string n, string t) : name(n), type(t) {}

    virtual void Show() const
    {
        cout << "Name: " << name << endl;
        cout << "Type: " << type << endl;
    }

    virtual double GetArea() const = 0;

    virtual ~Shape() {}
};

class Rectangle : public Shape
{
private:
    double width;
    double height;

public:

    Rectangle() : width(0), height(0), Shape() {}

    Rectangle(string n, double w, double h)
        : width(w), height(h), Shape(n, "Rectangle") {
    }

    void Show() const override
    {
        Shape::Show();

        cout << "Width: " << width << endl;
        cout << "Height: " << height << endl;
    }

    double GetArea() const override
    {
        return width * height;
    }
};

class Circle : public Shape
{
private:
    double radius;

public:

    Circle() : radius(0), Shape() {}

    Circle(string n, double r)
        : radius(r), Shape(n, "Circle") {
    }

    void Show() const override
    {
        Shape::Show();

        cout << "Radius: " << radius << endl;
    }

    double GetArea() const override
    {
        return 3.14159 * radius * radius;
    }
};

class RightTriangle : public Shape
{
private:
    double base;
    double height;

public:

    RightTriangle() : base(0), height(0), Shape() {}

    RightTriangle(string n, double b, double h)
        : base(b), height(h), Shape(n, "Right Triangle") {
    }

    void Show() const override
    {
        Shape::Show();

        cout << "Base: " << base << endl;
        cout << "Height: " << height << endl;
    }

    double GetArea() const override
    {
        return (base * height) / 2;
    }
};

class Triangle : public Shape
{
private:
    double base;
    double height;

public:

    Triangle() : base(0), height(0), Shape() {}

    Triangle(string n, double b, double h)
        : base(b), height(h), Shape(n, "Triangle") {
    }

    void Show() const override
    {
        Shape::Show();

        cout << "Base: " << base << endl;
        cout << "Height: " << height << endl;
    }

    double GetArea() const override
    {
        return (base * height) / 2;
    }
};

class Trapezoid : public Shape
{
private:
    double base1;
    double base2;
    double height;

public:

    Trapezoid() : base1(0), base2(0), height(0), Shape() {}

    Trapezoid(string n, double b1, double b2, double h)
        : base1(b1), base2(b2), height(h),
        Shape(n, "Trapezoid") {
    }

    void Show() const override
    {
        Shape::Show();

        cout << "First base: " << base1 << endl;
        cout << "Second base: " << base2 << endl;
        cout << "Height: " << height << endl;
    }

    double GetArea() const override
    {
        return ((base1 + base2) * height) / 2;
    }
};

void TestShape(Shape& shape)
{
    cout << "\n============================" << endl;

    shape.Show();

    cout << "Area: " << shape.GetArea() << endl;
}

int main()
{
    Rectangle rectangle("My Rectangle", 10, 5);

    Circle circle("My Circle", 5);

    RightTriangle rightTriangle(
        "My Right Triangle",
        6,
        4
    );

    Triangle triangle(
        "My Triangle",
        8,
        5
    );

    Trapezoid trapezoid(
        "My Trapezoid",
        6,
        10,
        4
    );


    cout << "========== RECTANGLE ==========" << endl;
    TestShape(rectangle);


    cout << "\n========== CIRCLE ==========" << endl;
    TestShape(circle);


    cout << "\n========== RIGHT TRIANGLE ==========" << endl;
    TestShape(rightTriangle);


    cout << "\n========== TRIANGLE ==========" << endl;
    TestShape(triangle);


    cout << "\n========== TRAPEZOID ==========" << endl;
    TestShape(trapezoid);

    cout << "\n========== POLYMORPHISM ==========" << endl;

    Shape* shapes[5] =
    {
        new Rectangle("Rectangle", 10, 5),
        new Circle("Circle", 5),
        new RightTriangle("Right Triangle", 6, 4),
        new Triangle("Triangle", 8, 5),
        new Trapezoid("Trapezoid", 6, 10, 4)
    };


    for (int i = 0; i < 5; i++)
    {
        TestShape(*shapes[i]);

        delete shapes[i];
    }


    return 0;
}