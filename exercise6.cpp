#include <iostream>
using namespace std;

int main () {
    const int CorrectPassword =12345; // the correct password
    int UserInput; // password attempt
    int AttemptsRemaining = 5; // max allowed attempts
while (AttemptsRemaining > 0) {
    // Ask the user to enter the pasword
    cout << "Enter password:";
    cin >> UserInput;

    //checking if the password is correct
    if (UserInput == CorrectPassword) {
        cout << "Welcome to the Secure Area" << endl;
        return 0; // end of program
    }
    // if incorrect, reduce remaining attempts
    AttemptsRemaining--;
    // if no attempts left, alert authorities
    if (AttemptsRemaining == 0) {
        cout << "Too many failed attempts" << endl;
        return 0;
    }
    // telling user how many attempts remain
    cout << "Incorrect password, attempts remaining:"
    << AttemptsRemaining << endl;
}
return 0;
}