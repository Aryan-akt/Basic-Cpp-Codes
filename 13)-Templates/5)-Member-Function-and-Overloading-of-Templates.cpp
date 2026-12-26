// Templates can also be used for member functions of classes.
// Overloading of template functions can be done exactly like normal functions.

#include <iostream>
using namespace std;

template <class T>
class C
{
    public:
        T data;
        C (T a)
        {
            data = a;
        }
        void display();
};

template <class T>
void C <T> :: display()                 // This is a member function of class "C" which uses templates.
{
    cout << data << endl;
}

void func(int a)
{
    cout << "Normal function: " << a << endl;
}

template <class T>
void func(T a)
{
    cout << "Templatised function: " << a << endl;
}

int main()
{
    C <char> obj('g');
    obj.display();                      // Correctly displays output as "g".

    func(4);                            // This runs the normal function since type isn't mentioned.

    func<int>(4);                       // This runs the overloaded templatized function.
    func("Konichiwa means hello in Japanese");      // This also runs templatized function since no other function has string argument.

    return 0;
}