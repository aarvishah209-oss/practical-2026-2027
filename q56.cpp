#include <iostream>
using namespace std;

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int index;

    cout << "Enter array index: ";
    cin >> index;

    try
    {
        if(index < 0 || index >= 5)
        {
            throw index;
        }

        cout << "Element = " << a[index];
    }
    catch(int x)
    {
        cout << "Array index out of range";
    }

    return 0;
}