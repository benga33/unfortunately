#include <iostream>

using namespace std;

int main() {
  cout << "Counting from 1 to 100: " << endl;
  for(int i = 1; i <= 100; i++) cout << i << " ";
//  cout << i << endl;                              // i is destroyed after loop is finished!
  cout << endl;
  cout << "Counting from 1 to 100, by 2: " << endl;
  for(int i = 1; i <= 100; i += 2) cout << i << " ";
  cout << endl;
  cout << "Counting from 100 to 1, downwards: " << endl;
  for(int i = 100; i >= 1; i--) cout << i << " ";
  cout << endl;
  cout << "Powers of 2 less than 100: " << endl;
  for(int i = 1; i < 100; i *= 2) cout << i << " ";
  cout << endl;
  return 0;
}
