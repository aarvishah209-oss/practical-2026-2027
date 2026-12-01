#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream file;

    try
    {
        file.open("data.txt");

        if(!file)
        {
            throw 1;
        }

        cout << "File opened successfully";

        file.close();
    }
    catch(int x)
    {
        cout << "Error opening file";
    }

    return 0;
}