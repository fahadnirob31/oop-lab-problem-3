#include <bits/stdc++.h>
using namespace std;
template <class T>
class Result
{
private:
    T value;
public:
    Result(T v)
    {
        value = v;
    }

    void setValue(T v)
    {
        value = v;
    }

    T getValue()
    {
        return value;
    }
};

int main()
{
    Result<int> r1(80);
    Result<double> r2(85.5);
    Result<string> r3("A+");
    r1.setValue(87);
    r2.setValue(92.5);
    r3.setValue("A+");

    cout << "Integer Result: " << r1.getValue() << endl;
    cout << "Double Result: " << r2.getValue() << endl;
    cout << "String Result: " << r3.getValue() << endl;

    return 0;
}
