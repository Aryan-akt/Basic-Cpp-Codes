#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream o1;
    o1.open("Sample-File-4.txt");              // "open()" function can also be used to open a file.
    o1 << "Good Morning!" << endl;
    o1 << "How are you?" << endl;
    o1 << "Regards, Aryan Trivedi.";
    o1.close();
    
    ifstream o2;
    o2.open("Sample-File-4.txt");
    
    string str;
    while(o2.eof() == 0)            // Such a while loop can be used to print all the lines in the file.
    {                               // When "eof()" which stands for end of file, becomes non zero(i.e. the file ends) this loop will end.
        getline(o2, str);
        cout << str << endl;
    }

    o2.close();

    return 0;
}