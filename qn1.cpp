//Write a program with a class ATM having private members ownerName and balance, and
//static members totalTransactions (int) and totalMoneyMoved (float). Every call to deposit() and
//withdraw() should update both static members. Write a static function showStats() that displays
//combined transaction data across all objects. Demonstrate with two ATM objects.

#include <iostream>
#include <string>
using namespace std;

class ATM
{
private:
    string ownerName;
    float balance;
    static int totalTransactions;
    static float totalMoneyMoved;

public:
    ATM(string n, float b)
    {
        ownerName = n;
        balance = b;
    }

    void deposit(float amount)
    {
        balance += amount;
        totalTransactions++;
        totalMoneyMoved += amount;
    }

    void withdraw(float amount)
    {
        if (amount <= balance)
        {
            balance -= amount;
            totalTransactions++;
            totalMoneyMoved += amount;
        }
        else
        {
            cout << "Insufficient Balance\n";
        }
    }

    static void showStats()
    {
        cout << "Total Transactions = " << totalTransactions << endl;
        cout << "Total Money Moved = " << totalMoneyMoved << endl;
    }
};

int ATM::totalTransactions = 0;
float ATM::totalMoneyMoved = 0;

int main()
{
    ATM a1("Ram", 5000);
    ATM a2("Shyam", 8000);

    a1.deposit(1000);
    a1.withdraw(500);

    a2.deposit(2000);
    a2.withdraw(1000);

    ATM::showStats();

    return 0;
}