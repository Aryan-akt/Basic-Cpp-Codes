// Templates are blueprints that allow you to write generic functions, classes, and variables that work with any data type.
// Instead of rewriting the same logic repeatedly for int, double, or custom objects, you write the code once using a placeholder type.
// At compile time, the compiler generates the exact version of the function or class needed for each data type you use.
// This is the core foundation of the C++ Standard Template Library (STL).

#include <iostream>
using namespace std;

template <class T>          // This is how a template is declared.
class vector
{
    public:
        T *arr;             // Instead of a "data type" one can simply use "T", and specify the type later.
        int size;

        vector(int x)
        {
            size = x;
            arr = new T[size];
        }

        T dotProduct(vector &v)         // It can also be used in place of return types such as "void".
        {
            T d = 0;

            for (int i = 0; i < size; i++)
            {
                d += this->arr[i] * v.arr[i];
            }
            return d;
        }
};

int main()
{
    vector <float> obj1(3);             // Here "<float>" indicates that the array is to be defined for float numbers.
    obj1.arr[0] = 4.9;
    obj1.arr[1] = 0.2;
    obj1.arr[2] = 1.1;

    vector <float> obj2(3);
    obj2.arr[0] = 2.5;
    obj2.arr[1] = 3.3;
    obj2.arr[2] = 0.1;

    float a = obj1.dotProduct(obj2);         // The return type is defined here to be a float.
    cout << a;

    // cout << obj1.dotProduct(obj2);        // Here, even though return type is not defined, the compiler gives the same output.

    return 0;
}