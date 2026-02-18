#include <iostream>
using namespace std;

class BankAccount
{
private:
    static float intersetRate;

public:
    // static void setRate(const float &n_rate);
    static void changeRate(const float &n_rate);

    void showRate()
    {
        cout << "Rate:" << intersetRate << endl;
    }
};

// void BankAccount::setRate(const float &n_rate)
// {
//     intersetRate = n_rate;
// }

float BankAccount::intersetRate = 0.2;

void BankAccount::changeRate(const float &n_rate)
{
    intersetRate = n_rate;
}

int main()
{
    BankAccount b1, b2, b3;

    b1.showRate();
    b2.showRate();

    b2.changeRate(0.3);

    b2.showRate();

    b3.showRate();

    return 0;
}