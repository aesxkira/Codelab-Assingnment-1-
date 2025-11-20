#include <iostream>
using namespace std;

int main() {
// Count up from 0 to 50 (increasments of 1)
  cout << "Counting up from 0 to 50;" << endl;
  for (int i = 0; i <= 50; i++){
    cout << i << " ";
  }
  cout << endl << endl;

// Count down from 50 to 0 (decrements of 1)
  cout << "Counting from 50 to 0:" << endl;
  for (int i = 50; i >= 0; i--) {
    cout << i << " ";
  }
  cout << endl << endl;

// Count from 30 to 50 (increments of 1)
  cout << "Counting from 30 to 50:" << endl;
  for (int i = 30; i <=50; i++ ) {
    cout << i << " ";
  }
  cout << endl << endl;

// Count from 50 to 10 (decrements of 2)
  cout << "Counting from 50 to 30:" << endl;
  for (int i = 50; i >= 10; i -= 2) {
    cout << i << " ";
  }
  cout << endl << endl;


// Count from 100 to 200 (increments of 5)
  cout << "Counting from 100 to 200:" << endl;
  for (int i = 100; i <= 200; i += 5) {
    cout << i << " ";
  }
  cout << endl << endl;

  return 0;
}