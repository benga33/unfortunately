#include <iostream>
#include <string>

using namespace std;

int main() {
  string s;
  cout << "What's your name? ";
  getline(cin, s);                       // cin >> s; will get only the first word...
  cout << "Hello, " << s << "!" << endl;
  s = "Hanifa Ujkanovic";
  cout << "Also, greetings to " << s << "!" << endl;
  s = 'A';
  cout << s << endl;
  s = "A";
  cout << s << endl;
  s = "70";
  cout << s << endl;
  s = 70;
  cout << s << endl;
  return 0;
}
