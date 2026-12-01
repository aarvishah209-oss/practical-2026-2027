#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter a number: ";

    try
    {
        cin >> n;

        if(cin.fail())
        {
            throw 1;
        }

        cout << "Number = " << n;
    }
    catch(int x)
    {
        cout << "Invalid Input";
    }

    return 0;
}