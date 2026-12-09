#include <bits/stdc++.h>
using namespace std;
class BankAccount {
private:
    double balance;

public:
    BankAccount(double initialBalance) : balance(initialBalance) {}
    void withdraw(double amount)
    {
        if (amount <= 0)
            {
            throw invalid_argument("Withdrawal amount must be greater than zero.");
        }
        if (amount > balance)
        {
            throw runtime_error("Insufficient funds for the requested withdrawal.");
        }
        balance -= amount;
        cout << "Withdrew $" << amount << ". Remaining balance: $" << balance << "\n";
    }

    double getBalance() const { return balance; }
};

int main()
{
    BankAccount acc(5000.0);

    double attempts[] = {-20.0, 8000.0, 1500.0};
    for (double amt : attempts)
        {
        try {
            acc.withdraw(amt);
        }
         catch (const invalid_argument& e)
        {
            cout << "[Invalid Argument] " << e.what() << "\n";
        }
         catch (const runtime_error& e) {
            cout << "[Runtime Error] " << e.what() << "\n";
        }
        catch (...)
        {
            cout << "[Unknown Error] An unexpected error occurred.\n";
        }
    }

    return 0;
}
