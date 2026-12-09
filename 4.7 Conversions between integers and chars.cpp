#include <iostream>
#include <string>

using namespace std;

int main() {
  char c;
  int x;
  c = 'A';
  cout << c << endl;
  x = c;
  cout << x << endl;
  c = 66;
  cout << c << endl;
  x = 97;
  c = x;
  cout << c << endl;
  cout << c + 1 << endl;
  c = c + 1;
  cout << c << endl;
  cout << 'A' << endl;
  cout << 'A' + 1 << endl;
  cout << 'A' + 'B' << endl;
  cout << char(65) << endl;
  cout << static_cast<char>(65) << endl;
  cout << int('A') << endl;
  cout << static_cast<int>('A') << endl;
  string s = "Hello";
  cout << s << endl;
  cout << s[0] << endl;
  cout << s[1] << endl;
  cout << s[2] << endl;
  c = s[3];
  cout << c << endl;
  cout << s[3] + 1 << endl;
  s[0] = 'A';
  cout << s << endl;
  return 0;
}
