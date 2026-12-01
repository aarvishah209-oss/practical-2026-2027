#include <iostream>
using namespace std;

ostream& line(ostream& out)
{
    out << "\n-------------------\n";

    return out;
}

class Product
{
    int id;
    char name[20];
    float price;

public:
    void getdata()
    {
        cout << "Enter Product ID: ";
        cin >> id;

        cout << "Enter Product Name: ";
        cin >> name;

        cout << "Enter Price: ";
        cin >> price;
    }

    void display()
    {
        cout << line;

        cout << "Product ID: " << id << endl;
        cout << "Product Name: " << name << endl;
        cout << "Price: " << price << endl;

        cout << line;
    }
};

int main()
{
    Product p;

    p.getdata();
    p.display();

    return 0;
}