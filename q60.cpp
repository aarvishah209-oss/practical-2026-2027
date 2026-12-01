#include <iostream>
using namespace std;

void check(int age)
{
    if(age < 18)
    {
        throw age;
    }

    cout << "You are eligible";
}

int main()
{
    int age;

    cout << "Enter age: ";
    cin >> age;

    try
    {
        check(age);
    }
    catch(int x)
    {
        cout << "You are not eligible";
    }

    return 0;
}