//Define a base class `Shape` with private attributes `color` and `area`. Implement public methods for setting and getting these attributes. Derive two classes, `Circle` and `Rectangle`, from the `Shape` class. Implement methods to calculate the area specific to each shape. Demonstrate abstraction by calling the area calculation methods for both `Circle` and `Rectangle`.

#include <iostream>
#include<string>
using namespace std;

class Shape
{
private:
    string color;
    double area;

public:
    void setColor(string color)
    {
        this->color = color;
    }
    void setArea(double area) 
    {
        this->area = area;
    }

    string getColor()
    {
        return color;
    }
    double getArea()
    {
        return area;
    }
};

class Circle : public Shape
{
private:
    double radius;

public:
    Circle(double r, string color)
    {
        radius = r;
        setColor(color);
    }

    void calculateArea()
    {
        double area = 3.14 * radius * radius;
        setArea(area);
    }
};

class Rectangle : public Shape
{
private:
    double length, width;

public:
    Rectangle(double len, double wid, string color)
    {
        length = len;
        width = wid;
        setColor(color);
    }

    void calculateArea()
    {
        double area = length * width;
        setArea(area);
    }
};

int main()
{
    Circle circle(100, "Red");
    circle.calculateArea();
    cout<< endl << "Circle Color: " << circle.getColor() << endl;
    cout << "Circle Area: " << circle.getArea() << endl;

    cout<<endl<<"-----------------------"<<endl<<endl;

    Rectangle rectangle(16.26, 1.3, "Blue");
    rectangle.calculateArea();
    cout << "Rectangle Color: " << rectangle.getColor() << endl;
    cout << "Rectangle Area: " << rectangle.getArea() << endl<<endl;

    return 0;
}
