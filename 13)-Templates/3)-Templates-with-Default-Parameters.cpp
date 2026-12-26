// Similar to default arguments, templates can also be set to have a default type.
// The assigned type of a default template can still be altered later in an akin way.

#include <iostream>
using namespace std;

template <class T1 = float, class T2 = char, class T3 = bool>
class temp
{
    T1 a;
    T2 b;
    T3 c;

    public:
        temp(T1 x, T2 y, T3 z)
        {
            a = x;
            b = y;
            c = z;
        }
        void display()
        {
            cout << a << endl;
            cout << b << endl;
            cout << c << endl << endl;
        }
};

int main()
{
    temp <> p(5.23, 'n', true);
    p.display();

    temp <string, double, int> q("D.R.Y. is a vital concept of programming", 5.23645, 7);
    q.display();

    return 0;
}