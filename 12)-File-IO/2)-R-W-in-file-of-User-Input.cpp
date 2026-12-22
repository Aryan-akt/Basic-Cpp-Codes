#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string Fname, Lname, display;

    ofstream obj1("12)-File-IO/Sample-File-3.txt");

    cout << "Enter your first name: " << endl;
    cin >> Fname;

    cout << "Enter your last name: " << endl;
    cin >> Lname;

    obj1 << "My name is " + Fname + " " + Lname + ".";

    obj1.close();                   // "Close()" function is used to close the previosly opended file.
    
    ifstream obj2("12)-File-IO/Sample-File-3.txt");
    
    getline(obj2, display);
    cout << display;
    
    obj2.close();

    return 0;
}