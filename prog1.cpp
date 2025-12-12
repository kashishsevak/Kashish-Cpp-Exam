// Create a class `Laptop` with private attributes `name`, `price`, `processor`, and a parameterized constructor. Demonstrate the instantiation of objects using this constructor.

#include <iostream>
#include <string>

using namespace std;

class Laptop
{
private:
    string name;
    float price;
    string processor;

public:
    Laptop(string laptop_name, float laptop_price, string laptop_processor)
    {
        name = laptop_name;
        price = laptop_price;
        processor = laptop_processor;
    }

   void display()
    {
        cout << "Laptop Name: " << name << endl;
        cout << "Price: " << price << endl;
        cout << "Processor: " << processor << endl<<endl;
    }
};

int main()
{
    Laptop laptop_1("Dell Inspiron", 55000, "Intel i5");
    Laptop laptop_2("HP Pavilion", 62000, "Intel i7");
    Laptop laptop_3("Lenovo ThinkPad", 70000, "Ryzen 5");

    laptop_1.display();
    laptop_2.display();
    laptop_3.display();

    return 0;
}

