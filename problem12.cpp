#include <bits/stdc++.h>
using namespace std;
template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a = 10, b = 20;
    double x = 5.5, y = 8.5;
    char c = 'A', d = 'B';
    cout << "Before swapping int: " << a << " " << b << endl;
    swapValues(a, b);
    cout << "After swapping int: " << a << " " << b << endl;
    cout << "\nBefore swapping double: " << x << " " << y << endl;
    swapValues(x, y);
    cout << "After swapping double: " << x << " " << y << endl;
    cout << "\nBefore swapping char: " << c << " " << d << endl;
    swapValues(c, d);
    cout << "After swapping char: " << c << " " << d << endl;
    return 0;
}


