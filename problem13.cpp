#include <iostream>
using namespace std;
template <class T, int size>
T secondLargest(T arr[])
{
    T largest = arr[0];
    T second = arr[0];

    for (int i = 1; i < size; i++)
        {
        if (arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
        }
        else if (arr[i] < largest && (second == largest || arr[i] > second))
        {
            second = arr[i];
        }
    }

    return second;
}

int main()
{
    int a[5] = {10, 50, 30, 40, 20};

    double b[5] = {5.5, 8.8, 2.2, 9.9, 7.7};

    cout << "Second Largest Integer: "
         << secondLargest<int, 5>(a) << endl;

    cout << "Second Largest Double: "
         << secondLargest<double, 5>(b) << endl;

    return 0;
}
