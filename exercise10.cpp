#include <iostream>
using namespace std;
 // Function that checks if the number is even or odd
 string CheckEven ( int number) {
    if ( number % 2 == 0) {
        return "The provided number is even";
    } else {
        return "The provided number is odd";
    }
 }
 int main () {
    int UserNumber;
// Ask user for a number
cout << "Enter a number:";
cin >> UserNumber;
// Call the function and store the returned message
string result = CheckEven (UserNumber);
// Output the message
cout << result << endl;
return 0;
 }