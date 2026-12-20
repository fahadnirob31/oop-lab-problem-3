#include <iostream>
using namespace std;

template <class T>
class Counter
{
private:
    static int count;

public:
    Counter()
    {
        count++;
    }
   static void displayCount()
    {
        cout << "Object Count: " << count << endl;
    }
};
template <class T>
int Counter<T>::count = 0;

int main()
{
    Counter<int> a, b, c;
    Counter<double> x, y;
    cout << "Integer Counter: ";
    Counter<int>::displayCount();
    cout << "Double Counter: ";
    Counter<double>::displayCount();
    return 0;
}
