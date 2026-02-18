#include <iostream>
using namespace std;

class Car
{
private:
    double speed;

public:
    void setSpeed(const double &i_speed)
    {
        speed = i_speed;
    }

    void showSpeed() const
    {
        cout << "Speed is " << speed << "KM/H" << endl;
    }
};

int main()
{
    Car c1;
    c1.setSpeed(100.1);
    c1.showSpeed();
    return 0;
}