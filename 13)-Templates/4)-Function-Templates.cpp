// Templates for functions can also be made using same method.

#include <iostream>
using namespace std;

template <class T1, class T2>
float average(T1 a, T2 b)
{
    float avg = (a+b)/2;
    return avg;
}

template <class T>
void numSwap(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    float x;

    x = average(5, 9);
    cout << x << endl;
    x = average(2.5, 6.3);
    cout << x << endl << endl;

    int a = 6, b = 9;
    cout << "Before swap: " << a << " and " << b << endl;
    numSwap(a, b);
    cout << "After swap: " << a << " and " << b << endl;

    return 0;
}