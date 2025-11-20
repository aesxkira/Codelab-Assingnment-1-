#include <iostream>
#include <string>
using namespace std;

int main() {
    string firstname = "Kira";           //Reads first name
    string secondname = "Koval";         //Reads second name
    string fullname = firstname + "" + secondname;      //Combine first and second name
    string hometown = "Rivne";           //Reads home town
    int age = 19;                        //Reads age

    //Output all information in one cout
    cout << "Name:" << fullname << endl
         << "Hometown:" << hometown << endl
         << "Age:" << age << endl;
    return 0; //end of program
}