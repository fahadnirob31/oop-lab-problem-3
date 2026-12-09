#include <bits/stdc++.h>
using namespace std;
class Inventory
{
private:
    string productName;
    int availableQuantity;
public:
    Inventory(string name, int qty) : productName(name), availableQuantity(qty) {}

    void purchase(int qty)
    {
        if (qty <= 0) {
            throw invalid_argument("Purchase quantity must be positive.");
        }
        if (qty > availableQuantity) {
            throw runtime_error("Requested quantity exceeds available stock.");
        }
        availableQuantity -= qty;
        cout << "Purchased " << qty << " unit(s) of " << productName
             << ". Stock left: " << availableQuantity << "\n";
    }
};

int main()
{
    Inventory item("Mechanical Keyboard", 20);

    int orders[] = {20, 15, 2};
    for (int q : orders) {
        try {
            item.purchase(q);
        } catch (const invalid_argument& e) {
            cout << "[Invalid Input] " << e.what() << "\n";
        } catch (const runtime_error& e) {
            cout << "[Out of Stock] " << e.what() << "\n";
        }
    }

    return 0;
}
