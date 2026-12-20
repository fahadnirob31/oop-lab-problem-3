#include <bits/stdc++.h>
using namespace std;
class Person
{
public:
    virtual void displayRole()
    {
        cout << "Person Role" << endl;
    }

    virtual ~Person() {}
};

class AcademicStaff : virtual public Person
{
public:
    void displayRole() override
    {
        cout << "Academic Staff: Teaching Students" << endl;
    }
};

class AdministrativeStaff : virtual public Person
{
public:
    void displayRole() override
    {
        cout << "Administrative Staff: Managing Office" << endl;
    }
};

class DepartmentHead : public AcademicStaff, public AdministrativeStaff
{
public:
    void displayRole() override
    {
        cout << "Department Head: Managing Department" << endl;
    }
};

template <class T>
void displayValue(T value)
{
    cout << "Value: " << value << endl;
}

int main()
{
    DepartmentHead dh;
    Person *p = &dh;
    p->displayRole();
    cout << endl;
    displayValue<int>(100);
    displayValue<double>(85.5);
    displayValue<string>("Hello C++");
     return 0;
}
