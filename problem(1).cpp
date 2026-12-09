#include<bits/stdc++.h>
using namespace std;
class PersonNonVirtual
{
public:
    int id;
    string name;
};

class StudentNonVirtual : public PersonNonVirtual {};
class EmployeeNonVirtual : public PersonNonVirtual {};

class ResearchAssistantNonVirtual : public StudentNonVirtual, public EmployeeNonVirtual
{
public:
    void showAmbiguityError()
    {
    cout << "Without virtual inheritance, accessing 'id' or 'name' directly is ambiguous "
             << "because RearchAssistantNonVirtual has two Person copies.\n";
    }
};
class Person
{
protected:
    int id;
    string name;
public:
    Person(int id = 0, string name = "") : id(id), name(name) {}
    virtual void displayInfo() const
    {
        cout << "Person -> ID: " << id <<endl << ", Name: " << name<<endl << "\n";
    }
    virtual ~Person() = default;
};

class Student : virtual public Person
{
protected:
    string department;

public:
    Student(int id = 0, string name = "", string dept = "")
        : Person(id, name), department(dept) {}
};

class Employee : virtual public Person
{
protected:
    double salary;

public:
    Employee(int id = 0, string name = "", double sal = 0.0)
        : Person(id, name), salary(sal) {}
};

class ResearchAssistant : public Student, public Employee
{
private:
    string researchTopic;

public:
    ResearchAssistant(int id, string name, string dept, double sal, string topic)
        : Person(id, name), Student(id, name, dept), Employee(id, name, sal), researchTopic(topic) {}

    void displayInfo() const override
    {
        cout << "Research Assistant -> ID: " << id
             << ", Name: " << name
             << ", Dept: " << department
             << ", Salary: $" << salary
             << ", Topic: " << researchTopic << "\n";
    }
};

int main()
{
    ResearchAssistantNonVirtual raAmbiguous;
    raAmbiguous.showAmbiguityError();

    ResearchAssistant ra(1001, " Karim", "CSE", 1100.0, "Machine Learning");
    Person* ptr = &ra;
    ptr->displayInfo();

    return 0;
}
