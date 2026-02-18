#include <iostream>
#include <string>
using namespace std;

class Book
{
private:
    string title;
    double price;

public:
    void setValues(const string &i_title, const double &i_price)
    {
        title = i_title;
        price = i_price;
    }

    void show() const
    {
        cout << "\nTitle:" << title << endl;
        cout << "Price:" << price << endl;
    }
};

int main()
{
    int size = 5;
    Book books[size];
    string title;
    double price;

    cout << "Enter books title and price:" << endl;
    for (int i = 0; i < size; i++)
    {
        cout << i + 1 << ".Title:";
        getline(cin, title);

        cout << i + 1 << ".Price:";
        cin >> price;
        cin.ignore();

        books[i].setValues(title, price);
    }

    cout << "\n---Book details---\n";
    for (int i = 0; i < size; i++)
    {
        books[i].show();
    }

    return 0;
}