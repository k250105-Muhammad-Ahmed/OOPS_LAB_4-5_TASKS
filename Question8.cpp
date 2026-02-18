#include <iostream>
#include <string>
using namespace std;

class Weapon
{
private:
    string weaponName;
    int damage;

public:
    Weapon(const string &i_weaponName, const int &i_damage) : weaponName(i_weaponName), damage(i_damage) {}

    void show() const
    {
        cout << "Weapon name:" << weaponName << endl;
        cout << "Damage:" << damage << endl;
    }
};

class Player
{
private:
    string playerName;
    int health;
    Weapon weapons;
    static int activePlayer;

public:
    Player(const string &i_playerName, const int &i_health, const string &i_weaponName, const int &i_damage) : playerName(i_playerName), health(i_health), weapons(i_weaponName, i_damage)
    {
        ++activePlayer;
    }

    void showStatus() const
    {
        cout << "\nPlayer name:" << playerName << endl;
        cout << "Health:" << health << endl;
        weapons.show();
        cout << "Active Player:" << activePlayer << endl;
    }
    ~Player()
    {
        --activePlayer;
    }
};

int Player::activePlayer = 0;

int main()
{
    Player players[3] = {Player("1100", 100, "AK", 23), Player("1101", 100, "AK", 23), Player("1102", 100, "AK", 23)};

    players[0].showStatus();

    {
        Player testplayer("Guest", 50, "Pistal", 10);
        testplayer.showStatus();
    }

    players[2].showStatus();
    return 0;
}