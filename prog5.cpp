//Define an abstract class `Vehicle` with pure virtual functions `startEngine()` and `drive()`. Implement concrete classes `Car` and `Bike` that inherit from `Vehicle`. Demonstrate polymorphism by creating an array of `Vehicle` pointers, pointing to objects of both `Car` and `Bike`. Call the `startEngine()` and `drive()` functions for each object.

#include <iostream>
using namespace std;

class Vehicle
{
public:
    virtual void startEngine() = 0;
    virtual void drive() = 0;

    virtual ~Vehicle() {}
};

class Car : public Vehicle
{
public:
    void startEngine() 
    {
        cout << "Car engine started with key ignition." << endl;
    }

    void drive() 
    {
        cout << "Car is driving smoothly on the road." << endl<<endl;
    }
};

class Bike : public Vehicle
{
public:
    void startEngine() 
    {
        cout << "Bike engine started with self-start button." << endl;
    }

    void drive() 
    {
        cout << "Bike is zipping through traffic." << endl<< endl;
    }
};

int main()
{
    Car car;
    Bike bike;

    Vehicle* vehicles[2];
    vehicles[0] = &car;
    vehicles[1] = &bike;

    cout << "--- Vehicle Details ---" << endl<<endl;
    for (int i = 0; i < 2; i++)
    {
        vehicles[i]->startEngine();
        vehicles[i]->drive();
    }

    return 0;
}
