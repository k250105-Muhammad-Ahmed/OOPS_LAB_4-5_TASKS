#include <iostream>
#include <string>
using namespace std;

class Player
{
private:
    string name;
    static int totalPlayer;

public:
    Player()
    {
        ++totalPlayer;
    }

    void show() const
    {
        cout << "\nTotal Player:" << totalPlayer << endl;
    }

    ~Player()
    {
        --totalPlayer;
    }
};

int Player::totalPlayer = 0;

int main()
{
    Player p1;
    Player p2;
    p2.show();
    {
        Player p3;
        p3.show();
    }
    p1.show();

    return 0;
}