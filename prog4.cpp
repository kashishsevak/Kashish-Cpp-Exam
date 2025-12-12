//Extend the `Shape` hierarchy from Question 3 to include a virtual function `displayDetails()`. Implement the `displayDetails()` function in each derived class to print information specific to the shape. Create an array of `Shape` pointers, pointing to objects of different shapes. Demonstrate polymorphism by calling the `displayDetails()` function for each object.

#include <iostream>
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

    virtual void displayShapeDetails()
    {
        cout << "Shape details..." << endl;
    }

    virtual ~Shape() {}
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

    void displayShapeDetails()
    {
        cout<< endl << "=== Circle ===" << endl;
        cout << "Color: " << getColor() << endl;
        cout << "Radius: " << radius << endl;
        cout << "Area: " << getArea() << endl;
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

    void displayShapeDetails() override
    {
        cout<< endl << "=== Rectangle ===" << endl;
        cout << "Color: " << getColor() << endl;
        cout << "Length: " << length << endl;
        cout << "Width: " << width << endl;
        cout << "Area: " << getArea() << endl;
    }
};

int main()
{
    string color;
    double radius, length, width;

    cout << "Enter Circle Color: ";
    cin >> color;

    cout << "Enter Radius: ";
    cin >> radius;

    Circle c1(radius, color);
    c1.calculateArea();

    cout<<endl << "Enter Rectangle Color: ";
    cin >> color;

    cout << "Enter Length: ";
    cin >> length;

    cout << "Enter Width: ";
    cin >> width;

    Rectangle r1(length, width, color);
    r1.calculateArea();

    Shape* shapes[2];
    shapes[0] = &c1;
    shapes[1] = &r1;

    cout<< endl << "-- -- Shape Details -- --"<<endl;
    for (int i = 0; i < 2; i++)
    {
        shapes[i]->displayShapeDetails();
    }

    return 0;
}