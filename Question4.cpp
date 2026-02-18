#include <iostream>
#include <string>
using namespace std;

class Engine
{
private:
    double horsepower;

public:
    // Engine() {};

    Engine(const double &i_horsepower) : horsepower(i_horsepower) {}

    void show() const
    {
        cout << "Engine horsepower:" << horsepower << endl;
    }
};

class Car
{
private:
    string model;
    Engine engine;

public:
    // Car() {}

    Car(const string &i_model, const double &i_horsepower) : model(i_model), engine(i_horsepower) {}

    void details() const
    {
        cout << "Model:" << model << endl;
        engine.show();
    }
};

int main()
{

    Car car("T1008", 600);

    car.details();

    return 0;
}