#include <iostream>
using namespace std;

int main () {
    int month;
    // Ask the user to enter a month number
    cout << "Enter month number (1-12):";
    cin >> month;

    // Switch statement to check how many days are in thee given month
    switch (month) {
        // Month with 31 days
        case 1:  
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
          cout << "This month has 31 days" << endl;
          break;
          
        // Month wiyh 30 days
        case 4:
        case 6:
        case 9:
        case 11:
          cout << "This month has 30 days" << endl;
          break;

        // Month with 28/29 days
        case 2:
          cout << "February has 28 days or 29 in a leap year" << endl;
          break;
        // If the user enters a number outside the ranfe 1-12
        default:
          cout << "Invalid month number, enter a number between 1 and 12" << endl;
    }
 return 0;   
}