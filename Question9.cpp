#include <iostream>
#include <string>
using namespace std;

class Project
{
private:
    string projectTitle;
    double duration;

public:
    Project(const string &i_projectTitle, const double &i_duration) : projectTitle(i_projectTitle), duration(i_duration) {}

    void show()
    {
        cout << "Project title:" << projectTitle << endl;
        cout << "Duration:" << duration << " months" << endl;
    }
};

class Employee
{
private:
    string empname;
    double salary;
    Project *project = nullptr;
    static double taxRate;

public:
    Employee(const string &i_name, const double &i_salary, Project *i_project) : empname(i_name), salary(i_salary), project(i_project) {}

    static void ChangeRate(const double &n_rate);

    double calculateNetSalary() const
    {
        return salary - (salary * taxRate);
    }

    void display()
    {
        cout << "\nEmployee name:" << empname << endl;
        cout << "Empolyee salary:" << salary << endl;
        cout << "Net salary:" << calculateNetSalary() << endl;
        if (project != nullptr)
        {
            project->show();
        }
    }
};

double Employee::taxRate = 0.05;

void Employee::ChangeRate(const double &n_rate)
{
    taxRate = n_rate;
}

int main()
{
    Project p1("AI System", 12);
    Project p2("Web App", 6);

    Employee employees[2] = {
        Employee("Alice", 5000, &p1),
        Employee("Bob", 6000, &p2)};

    Employee::ChangeRate(0.15);

    for (int i = 0; i < 2; i++)
    {
        employees[i].display();
    }

    return 0;
}