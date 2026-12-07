#include <iostream>

using namespace std;

class Shape
{
public:
    virtual double area() = 0;
    virtual void draw() = 0;

    virtual ~Shape()
    {
    }
};

class Circle : public Shape
{
private:
    double radius;

public:
    Circle(double circleRadius)
    {
        radius = circleRadius;
    }

    double area() override
    {
        return 3.14 * radius * radius;
    }

    void draw() override
    {
        cout << "Drawing Circle" << endl;
    }
};

class Rectangle : public Shape
{
private:
    double length;
    double width;

public:
    Rectangle(double rectangleLength, double rectangleWidth)
    {
        length = rectangleLength;
        width = rectangleWidth;
    }

    double area() override
    {
        return length * width;
    }

    void draw() override
    {
        cout << "Drawing Rectangle" << endl;
    }
};

int main()
{
    Shape* shapes[2];

    shapes[0] = new Circle(5);
    shapes[1] = new Rectangle(4, 6);

    for (int i = 0; i < 2; i++)
    {
        shapes[i]->draw();
        cout << "Area: " << shapes[i]->area() << endl;
        cout << endl;
    }

    delete shapes[0];
    delete shapes[1];

    return 0;
}
