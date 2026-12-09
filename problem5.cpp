#include <bits/stdc++.h>
using namespace std;
class UserAccount
{
private:
    string username;
    string password;

public:
    UserAccount(string user) : username(user) {}

    void setPassword(const string& pwd)
    {
        if (pwd.length() < 6) {
            throw invalid_argument("Password must be at least 6 characters long.");
        }

        bool hasUpper = false, hasLower = false, hasDigit = false, hasSpecial = false;

        for (unsigned char ch : pwd)
            {
            if (isupper(ch)) hasUpper = true;
            else if (islower(ch)) hasLower = true;
            else if (isdigit(ch)) hasDigit = true;
            else if (!isspace(ch)) hasSpecial = true;
        }

        if (!hasUpper) throw invalid_argument("Password must contain at least one uppercase letter.");
        if (!hasLower) throw invalid_argument("Password must contain at least one lowercase letter.");
        if (!hasDigit) throw invalid_argument("Password must contain at least one digit.");
        if (!hasSpecial) throw invalid_argument("Password must contain at least one special character.");

        password = pwd;
    }

    string getUsername() const { return username; }
};

int main()
{
    UserAccount account("Fahad");
    string testPasswords[] = {"abc", "NoSpecial1", "Secure@123"};
    for (const string& p : testPasswords)
        {
        try {
            account.setPassword(p);
            cout << "Password accepted for " << account.getUsername() << ": " << p << "\n";
        } catch (const invalid_argument& ex) {
            cout << "Validation Error (" << p << "): " << ex.what() << "\n";
        }
    }

    return 0;
}
