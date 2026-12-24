#include <iostream>
using namespace std;

template <class T>
class vector
{
    public:
        T *arr;
        int size;

        vector(int x)
        {
            size = x;
            arr = new T[size];
        }

        T dotProduct(vector &v)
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
    vector <float> obj1(3);
    obj1.arr[0] = 4.9;
    obj1.arr[1] = 0.2;
    obj1.arr[2] = 1.1;

    vector <float> obj2(3);
    obj2.arr[0] = 2.5;
    obj2.arr[1] = 3.3;
    obj2.arr[2] = 0.1;

    float a = obj1.dotProduct(obj2);
    cout << a;

    return 0;
}