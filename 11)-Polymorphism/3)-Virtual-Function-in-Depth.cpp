/*
-> Rules for virtual functions:
  1) They cannot be static.
  2) They are accessed by object pointers.
  3) Virtual functions can be a friend of another class.
  4) A virtual function in base class may or may not be used.
  5) If a virtual function is defined in a base class, there is no need to redifine it in derived class.
*/

#include <iostream>
using namespace std;

class life
{
    protected:
        string name;
        int lifespan;

    public:
        life(string n, int l)
        {
            name = n;
            lifespan = l;
        }

        virtual void display(){}        // If "virtual" was missing here, then the pointers in line 82-87 would give blank output, because
};                                      // this base class functions would have been called instead of the derived class functions.

class plant : public life
{
    string Pspecies;

    public:
        plant(string n, int l, string p) : life(n, l)
        {
            Pspecies = p;
        }

        void display()
        {
            cout << "Name of plant: " << name << endl;
            cout << "Lifespan of plant: " << lifespan << endl;
            cout << "Scientific name of plant: " << Pspecies << endl << endl;
        }
    };
    
    class animal : public life
    {
        string Aspecies;
        
        public:
            animal(string n, int l, string a) : life(n, l)
            {
                Aspecies = a;
            }

            void display()
            {
                cout << "Name of animal: " << name << endl;
                cout << "Lifespan of animal: " << lifespan << endl;
                cout << "Scientific name of animal: " << Aspecies << endl << endl;
            }
    };

int main()
{
    string n, ps, as;
    int l;

    n = "Tulsi", ps = "Ocimum tenuiflorum";
    l = 3;
    
    plant homeGrown(n, l, ps);
    // homeGrown.display();                 // This and line 71 would also have given the same output as the following pointers would give.

    n = "Cow", as = "Bos taurus";
    l = 20;
    
    animal domestic(n, l, as);
    // domestic.display();                  // Even if "virtual" was missing in line 26, derived class functions would only be called.

    life *p[2];
    p[0] = &homeGrown;
    p[1] = &domestic;

    p[0]->display();
    p[1]->display();

    return 0;
}