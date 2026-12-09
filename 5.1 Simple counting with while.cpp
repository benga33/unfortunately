#include <iostream>

using namespace std;

int main() {
  cout << "Counting from 1 to 100: " << endl;
  int i = 1;
  while(i <= 100) {
    cout << i << " ";
    i++;
  }
  cout << endl;

  cout << "Counting from 1 to 100, by 2: " << endl;
  i = 1;
  while(i <= 100) {
    cout << i << " ";
    i += 2;
  }
  cout << endl;


  cout << "Counting from 100 to 1, downwards: " << endl;
  i = 100;
  while(i >= 1) {
    cout << i << " ";
    i--;
  }
  cout << endl;
  cout << "Powers of 2 less than 100: " << endl;
  i = 1;
  while(i < 100) {
    cout << i << " ";
    i *= 2;
  }
  cout << endl;
  return 0;
}
