#include <iostream>

using namespace std;

int main() {
  cout << "Counting from 1 to 100 (tricky): " << endl;
  int i = 1;
  while(i <= 100) cout << i++ << " ";
  cout << endl;
  cout << "Counting from 1 to 100 (second way): " << endl;
  i = 0;
  while(i < 100) cout << ++i << " ";
  cout << endl;
  cout << "Counting from 1 to 100 (another trick): " << endl;
  i = 0;
  while(++i <= 100) cout << i << " ";
  cout << endl;
  cout << "Counting from 1 to 100 (another trick, second way): " << endl;
  i = 0;
  while(i++ < 100) cout << i << " ";
  cout << endl;
  cout << "Counting from 100 to 1 downwards (tricky): " << endl;
  i = 100;
  while(i >= 1) cout << i-- << " ";
  cout << endl;
  cout << "Counting from 100 to 1 downwards (second way): " << endl;
  i = 101;
  while(i > 1) cout << --i << " ";
  cout << endl;
  cout << "Counting from 1 to 100 downwards (another trick): " << endl;
  i = 101;
  while(--i >= 1) cout << i << " ";
  cout << endl;
  cout << "Counting from 1 to 100 downwards (another trick, second way): " << endl;
  i = 101;
  while(i-- > 1) cout << i << " ";
  cout << endl;
  return 0;
}
