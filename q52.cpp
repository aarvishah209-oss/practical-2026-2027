#include <iostream>
using namespace std;

int main()
{
    int age;

    cout << "Enter age: ";
    cin >> age;

    try
    {
        if(age < 0 || age > 120)
        {
            throw age;
        }

        cout << "Valid Age";
    }
    catch(int x)
    {
        cout << "Invalid Age";
    }

    return 0;
}