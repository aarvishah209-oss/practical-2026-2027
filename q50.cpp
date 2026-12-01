#include <iostream>
#include <fstream>
using namespace std;

class Student
{
public:
    int rollno;
    char name[20];
    int marks;

    void getdata()
    {
        cout << "Enter Roll No: ";
        cin >> rollno;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display()
    {
        cout << "\nRoll No: " << rollno;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks;
    }
};

int main()
{
    Student s, t;

    s.getdata();

    // Writing Text File
    ofstream fout("student.txt");

    fout << s.rollno << endl;
    fout << s.name << endl;
    fout << s.marks << endl;

    fout.close();

    // Writing Binary File
    ofstream bout("student.dat", ios::binary);

    bout.write((char*)&s, sizeof(s));

    bout.close();

    // Reading Text File
    ifstream fin("student.txt");

    fin >> t.rollno;
    fin >> t.name;
    fin >> t.marks;

    cout << "\nText File Details:";
    t.display();

    fin.close();

    // Reading Binary File
    ifstream bin("student.dat", ios::binary);

    bin.read((char*)&t, sizeof(t));

    cout << "\n\nBinary File Details:";
    t.display();

    bin.close();

    return 0;
}