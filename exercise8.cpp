#include <iostream>
using namespace std;

int main ( ) {
// array of names
string names[ ] = {"Jake", "Zac", "Ian", "Ron", "Sam", "Dave"};
// user entering name to search
string SearchName;
cout << "Enter a name to search";
cin >> SearchName;
bool found = false;  // to track a name

// loop through the array
for (int i = 0; i < 6; i++) {
    //checking if current array value matches search term
    if (names [i] == SearchName) {
        found = true;
        break; // stop searching
    }
}
// output result
if (found) {
    cout << SearchName << "Found on the list" << endl;
} else {
    cout << SearchName << "Not found on the list" << endl;
}
return 0;
}