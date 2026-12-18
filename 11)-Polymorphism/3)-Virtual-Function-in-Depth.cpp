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

        virtual void display(){}
};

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
            cout << "Type of plant: " << Pspecies << endl;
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
                cout << "Type of animal: " << Aspecies << endl;
            }
    };

int main()
{
    string name, Pspecies, Aspecies;
    int lifespan;

    name = "tulsi", Pspecies = "Ocimum tenuiflorum";
    lifespan = 3;
    
    plant homeGrown(name, lifespan, Pspecies);
    homeGrown.display();

    return 0;
}