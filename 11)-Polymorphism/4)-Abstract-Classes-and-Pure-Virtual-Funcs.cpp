// A pure virtual function is a virtual function that has no implementation in the base class and is forced to be overridden by
// derived classes. You create one by assigning = 0 to its declaration.

// Any class that contains at least one pure virtual function automatically becomes an abstract class.
/*
    • You cannot create an object directly from an abstract class 
    • An abstract class can still contain regular member variables, constructors, and fully implemented functions.
    • Any class that inherits from an abstract class must override all of its pure virtual functions, or else the child class
    also becomes abstract.
*/

#include <iostream>
using namespace std;

class AbsBaseClass
{
    protected:
        int x;
    
    public:
        void print() {cout << "Hi";}
    
        virtual void display() = 0;         // This is a pure virtual function.

};

class AbsDerivedClass_1 : public AbsBaseClass
{
    int y;

    public:                                    // Since this class does not overide the pure virtual function, this
        void show() {cout << "Yo";}            // is also an abstract class.
};

class AbsDerivedClass_2 : public AbsBaseClass
{
    int z;

    public:
        void give() {cout << "Hello";}

        void display() {cout << x << " and " << z;}     // The pure virtual function is overriden, hence this isn't an abstract class.
};

int main()
{
    // AbsBaseClass obj;             // This will show error since object from Abstract Classes cannot be created.

    // AbsDerivedClass_1 obj;        // This also shows error since this derived class does not overide the "display()" function.

    AbsDerivedClass_2 obj;           // This class' objects can be created since it has overriden the "display()" function.

    return 0;
}