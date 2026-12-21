#include <iostream>
#include <fstream>
using namespace std;

/*
-> The <fstream> header provides three main classes:
    • ifstream (Input File Stream). Reads data from files.
    • ofstream (Output File Stream). Creates files and writes data to them.
    • fstream (File Stream). Handles both reading and writing on the same file.

-> To work with files(read from or write to) we first need to open them.
-> Primarily there are two ways to open a file.
    • Using constructor.
    • Using the member function "open()". 
*/

int main()
{
    string str1 = "Today is 21st December 2026.";       // Create 2 strings.
    string str2;

    ofstream obj1("Sample-File-1.txt");          // Creates object "obj1" and opens file "Sample-File-1.txt" using constructor method.
    obj1 << str1;                               // Writes the contents of "str1" into the file "Sample-File-1.txt".

    ifstream obj2("Sample-File-2.txt");         // Creates object "obj2" and opens file "Sample-File-2.txt".

    // obj2 >> str2;                            // This would store the first word of file "Sample-File-2.txt" in "str2".

    // getline(obj2, str2);                     // "getline()" function is used to store a complete line in a string.
    // cout << str2;                            // This prints the first line of file "Sample-File-2.txt".

    for (int i = 0; i < 5; i++)
    {                                           // Such a for loop is used to print all five line of file "Sample-File-2.txt"
        getline(obj2, str2);
        cout << str2 << endl;
    }
    

    return 0;
}