#include <iostream>
#include <fstream>
using namespace std;

class Book
{
    int id;
    char name[20];
    float price;

public:
    void getdata()
    {
        cout << "Enter Book ID: ";
        cin >> id;

        cout << "Enter Book Name: ";
        cin >> name;

        cout << "Enter Price: ";
        cin >> price;
    }

    void display()
    {
        cout << "\nBook ID: " << id;
        cout << "\nBook Name: " << name;
        cout << "\nPrice: " << price;
    }

    void save()
    {
        ofstream fout("book.txt");

        fout << id << endl;
        fout << name << endl;
        fout << price << endl;

        fout.close();
    }

    void read()
    {
        ifstream fin("book.txt");

        fin >> id;
        fin >> name;
        fin >> price;

        fin.close();
    }
};

int main()
{
    Book b;

    b.getdata();
    b.save();

    b.read();

    cout << "\nBook Details:";
    b.display();

    return 0;
}