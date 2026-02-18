#include <iostream>
#include <string>
using namespace std;

class Account
{
private:
    string accountHolder;
    double balance;
    static string bankName;
    static double intersetRate;

public:
    Account(const string &i_accountHolder, const double &i_balance) : accountHolder(i_accountHolder), balance(i_balance) {}

    void deposit(const double &i_balance)
    {
        balance += i_balance;
    }

    void showBalance() const
    {
        cout << "\nBank:" << bankName << endl;
        cout << "Account holder:" << accountHolder << endl;
        cout << "Balance:" << balance << endl;
        cout << "Interset rate:" << intersetRate << endl;
    }
};

string Account::bankName = "Habib";

double Account::intersetRate = 0.1;

int main()
{

    Account accounts[3] = {Account("Ali", 1000), Account("Ahmed", 2000), Account("Arhm", 3000)};

    accounts[0].deposit(1000);

    for (int i = 0; i < 3; i++)
    {
        accounts[i].showBalance();
    }

    return 0;
}
