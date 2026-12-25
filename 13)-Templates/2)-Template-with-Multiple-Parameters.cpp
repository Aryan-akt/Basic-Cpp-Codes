// Templates for multiple variables can also be created in the following way.

#include <iostream>
using namespace std;

template <class T1, class T2>       // Even more variables can be added using a comma(,).
class a
{
    T1 var1;
    T2 var2;

    public:
        a(T1 x, T2 y)
        {
            var1 = x;
            var2 = y;
        }

        void display()
        {
            cout << var1 << ", " << var2 << endl;
        }
};

int main()
{
    a <int, char> obj1(9, 'c');
    obj1.display();

    a <bool, float> obj2(false, 2.94);
    obj2.display();

    return 0;
}