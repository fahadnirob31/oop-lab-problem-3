#include <bits/stdc++.h>
using namespace std;

class HospitalMember
{
protected:
    int memberId;
    string fullName;
public:
    HospitalMember(int id = 0, string name = "") : memberId(id), fullName(name) {}
    virtual void displayRole() const {
        cout << "Hospital Member -> ID: " << memberId << ", Name: " << fullName << "\n";
    }
    virtual ~HospitalMember() = default;
};

class Doctor : virtual public HospitalMember
{
protected:
    string specialization;

public:
    Doctor(int id = 0, string name = "", string spec = "")
        : HospitalMember(id, name), specialization(spec) {}
};

class AdministrativeOfficer : virtual public HospitalMember
{
protected:
    string wing;

public:
    AdministrativeOfficer(int id = 0, string name = "", string w = "")
        : HospitalMember(id, name), wing(w) {}
};

class MedicalDirector : public Doctor, public AdministrativeOfficer
{
private:
    int yearsInLeadership;

public:
    MedicalDirector(int id, string name, string spec, string w, int yrs)
        : HospitalMember(id, name),
          Doctor(id, name, spec),
          AdministrativeOfficer(id, name, w),
          yearsInLeadership(yrs) {}

    void displayRole() const override
    {
        cout << "Medical Director -> ID: " << memberId
             << ", Name: " << fullName
             << ", Specialization: " << specialization
             << ", Wing: " << wing
             << ", Leadership Experience: " << yearsInLeadership << " years\n";
    }
};

int main()
{
    MedicalDirector director(501, "Dr. Tariq Hasan", "Cardiology", "North Wing", 8);
    HospitalMember* memberPtr = &director;
    memberPtr->displayRole();
    return 0;
}
