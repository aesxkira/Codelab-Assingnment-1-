#include <iostream>
#include <string>
using namespace std;
int main() {
    string answer;

//First part
cout << "What is the capital of France?";
getline(cin, answer);

if (answer == "Paris"){
    cout << "Correct" << endl << endl;
} else {
    cout << "Incorrect" << endl << endl;
}
//Advanced level
cout << "Capital cities of Europe" << endl;
cout << "What is the capital of Italy?";
getline(cin, answer);
if (answer == "Rome") cout << "Correct" << endl;
else cout << "Incorrect" << endl;

cout << "What is the capital of Poland?";
getline(cin, answer);
if (answer == "Warsaw") cout << "Correct" << endl;
else cout << "Incorrect" << endl;

cout << "What is the capital of Ukraine";
getline(cin, answer);
if (answer == "Kyiv") cout << "Correct" << endl;
else cout << "Incorrect" << endl;

cout << "What is the capital of Romania";
getline (cin, answer);
if (answer == "Bucharest") cout << "Correct" << endl;
else cout << "Incorrect" << endl;

cout << "What is the capuital of Spain";
getline (cin, answer);
if (answer == "Madrid") cout << "Correct" << endl;
else cout << "Incorrect" << endl;

cout << " What is the capital of Hungary?";
getline (cin, answer);
if (answer == "Budapest") cout << "Correct" << endl;
else cout << "Incorrect" << endl;
}