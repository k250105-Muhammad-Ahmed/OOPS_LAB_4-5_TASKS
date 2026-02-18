#include <iostream>
#include <string>
using namespace std;

class Branch
{
private:
    string name;
    string city;

public:
    Branch(const string &i_name, const string &i_city) : name(i_name), city(i_city) {}

    void show() const
    {
        cout << "Branch Name:" << name << endl;
        cout << "City name:" << city << endl;
    }
};

class Account
{
private:
    string accountHolder;
    double balance;
    Branch *branch;
    static string Bankname;
    static float intersetRate;

public:
    Account(const string &i_accountHolder, const double &i_balance, Branch *I_branch) : accountHolder(i_accountHolder), balance(i_balance), branch(I_branch) {}

    void showBalance() const
    {
        cout << "Balance:" << balance << endl;
    }

    void details() const
    {
        cout << "\nBank name:" << Bankname << endl;
        cout << "Account holder:" << accountHolder << endl;
        branch->show();
        showBalance();
        cout << "Interset rate:" << intersetRate << endl;
    }

    static void changeRate(const double &n_rate);
};

float Account::intersetRate = 0.1;
string Account::Bankname = "Habib";

void Account::changeRate(const double &n_rate)
{
    intersetRate = n_rate;
}

int main()
{
    Branch b1("12", "Karachi");
    Branch b2("13", "Karachi");

    Account accounts[2] = {
        Account("Alice", 5000, &b1),
        Account("Bob", 6000, &b2)};

    for (int i = 0; i < 2; i++)
    {
        accounts[i].details();
    }

    accounts[0].changeRate(0.15);

    for (int i = 0; i < 2; i++)
    {
        accounts[i].details();
    }
    return 0;
}
