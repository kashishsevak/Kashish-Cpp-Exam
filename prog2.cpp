// Define a class `BankAccount` with private attributes `accountNumber`, `balance`, and `ownerName`. Encapsulate these attributes using appropriate access specifiers. Implement public member functions to credit, debit, and display the balance. Demonstrate encapsulation by interacting with the class through its member functions.

#include <iostream>
#include <string>

using namespace std;

class BankAccount
{
private:
    int accountNumber;
    double balance;
    string ownerName;

public:
    BankAccount(int account_number, double account_balance, string owner_name)
    {
        accountNumber = account_number;
        balance = account_balance;
        ownerName = owner_name;
    }

    void credit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
            cout << "Amount credited: " << amount << endl;
        }
        else
        {
            cout << "Invalid amount!!!" << endl;
        }
    }

    void debit(double amount)
    {
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            cout << "Amount debited: " << amount << endl;
        }
        else
        {
            cout << "Invalid amount!!!" << endl;
        }
    }

    void displayBankAccount()
    {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Current Balance: " << balance << endl;
        cout << "Owner Name: " << ownerName << endl<<endl;
    }
};

int main()
{
    BankAccount acc1(1626, 5000,"Kashish");

    acc1.displayBankAccount();

    acc1.credit(1500);
    acc1.displayBankAccount();

    acc1.debit(2000);
    acc1.displayBankAccount();

    return 0;
}