#include <bits/stdc++.h>
using namespace std;

template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
   cout << "Generic Template Called" << endl;
}

void swapValues(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
    cout << "Integer Function Called" << endl;
}

void swapValues(double &a, double &b)
{
    double temp = a;
    a = b;
    b = temp;
    cout << "Double Function Called" << endl;
}

int main()
{
    int a = 10, b = 20;
    double x = 5.5, y = 8.5;
    char c = 'A', d = 'B';
    swapValues(a, b);
    cout << a << " " << b << endl;
    swapValues(x, y);
    cout << x << " " << y << endl;
    swapValues(c, d);
    cout << c << " " << d << endl;
    return 0;
}
