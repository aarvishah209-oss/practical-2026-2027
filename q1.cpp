
#include <iostream>
using namespace std;

class BankAccount
{
private:
    int accountNo;
    float balance;

public:
    void getData()
    {
        cout << "Enter Account Number: ";
        cin >> accountNo;

        cout << "Enter Balance: ";
        cin >> balance;
    }

    void deposit()
    {
        float amount;
        cout << "Enter amount to deposit: ";
        cin >> amount;

        balance = balance + amount;
    }

    void withdraw()
    {
        float amount;
        cout << "Enter amount to withdraw: ";
        cin >> amount;

        if(amount <= balance)
        {
            balance = balance - amount;
        }
        else
        {
            cout << "Insufficient Balance";
        }
    }

    void display()
    {
        cout << "\nAccount Number: " << accountNo;
        cout << "\nFinal Balance: " << balance;
    }
};

int main()
{
    BankAccount b;

    b.getData();
    b.deposit();
    b.withdraw();
    b.display();

    return 0;
}
