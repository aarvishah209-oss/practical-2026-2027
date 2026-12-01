#include <iostream>
using namespace std;

int main()
{
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    try
    {
        if(a < 0)
        {
            throw a;
        }

        try
        {
            if(b == 0)
            {
                throw b;
            }

            cout << "Division = " << a / b;
        }
        catch(int x)
        {
            cout << "Division by zero";
        }
    }
    catch(int x)
    {
        cout << "Negative number";
    }

    return 0;
}