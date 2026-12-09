#include <bits/stdc++.h>
using namespace std;

class UniversityMember
{
protected:
    int uniId;
    string name;
public:
    UniversityMember(int id = 0, string n = "") : uniId(id), name(n)
    {
        cout << "[Constructor] UniversityMember (" << name << ")\n";
    }
    virtual void displayDetails() const {
        cout << "University Member: " << name << " (ID: " << uniId << ")\n";
    }
    virtual ~UniversityMember() = default;
};

class ResearchStudent : virtual public UniversityMember
{
protected:
    string thesisTitle;

public:
    ResearchStudent(int id, string n, string thesis)
        : UniversityMember(id, n), thesisTitle(thesis)
    {
        cout << "[Constructor] ResearchStudent\n";
    }
};

class FacultySupervisor : virtual public UniversityMember
{
protected:
    string labName;

public:
    FacultySupervisor(int id, string n, string lab)
        : UniversityMember(id, n), labName(lab) {
        cout << "[Constructor] FacultySupervisor\n";
    }
};

class ProjectCoordinator : public ResearchStudent, public FacultySupervisor
{
private:
    string projectCode;

public:
    ProjectCoordinator(int id, string n, string thesis, string lab, string code)
        : UniversityMember(id, n),
          ResearchStudent(id, n, thesis),
          FacultySupervisor(id, n, lab),
          projectCode(code) {
        cout << "[Constructor] ProjectCoordinator\n";
    }

    void displayDetails() const override {
        cout << "Project Coordinator [" << projectCode << "] -> " << name
             << " (ID: " << uniId << "), Thesis: \"" << thesisTitle
             << "\", Lab: " << labName << "\n";
    }
};

int main() {
    cout << "--- Creating ProjectCoordinator ---\n";
    ProjectCoordinator coord(2026, "  Rahim ", "Edge AI", "Vision Lab", "PRJ-42");

    cout << "\n--- Dynamic Binding via Base Pointer ---\n";
    UniversityMember* ptr = &coord;
    ptr->displayDetails();
    return 0;
}
