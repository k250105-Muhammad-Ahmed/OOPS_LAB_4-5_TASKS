#include <iostream>
#include <string>
using namespace std;

class Departement
{
private:
    string name;
    int code;

public:
    Departement() {}
    Departement(const string &i_name, const int &i_code) : name(i_name), code(i_code) {}

    void show() const
    {
        cout << "Departement name:" << name << " departement code:" << code << endl;
    }
};

class Student
{
private:
    string name;
    int age;
    Departement departement;

public:
    Student() {}
    Student(const string &i_name, const int &i_age, const string &i_dname, const int &i_code) : name(i_name), age(i_age), departement(i_dname, i_code) {}

    void display()
    {
        cout << "\nStudent name:" << name << " age:" << age << endl;
        departement.show();
    }
};

int main()
{
    Student students[3] = {
        Student("Ali", 18, "CS", 101),
        Student("Saad", 19, "EE", 102),
        Student("Sara", 20, "Math", 103)};

    for (int i = 0; i < 3; i++)
    {
        students[i].display();
    }
    return 0;
}