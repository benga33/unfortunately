#include <iostream>

using namespace std;

int main() {
  cout << (2 == 3) << endl;     // Parentheses are necessary, because << has precedence over <, >, etc.
  cout << (2 < 3) << endl;      //   so cout << 2 < 3 << endl; is parsed incorectly as (cout << 2) < (3 << endl)
  cout << (2 > 3) << endl;      //   which is a nonsense...
  cout << (2 <= 3) << endl;
  cout << (2 >= 3) << endl;
  cout << (2 != 3) << endl;
  cout << true << endl;
  cout << false << endl;
  cout << boolalpha;            // sending boolalpha to cout force displaying true/false as words, not as 1/0
  cout << (2 == 3) << endl;
  cout << (2 < 3) << endl;
  cout << (2 > 3) << endl;
  cout << (2 <= 3) << endl;
  cout << (2 >= 3) << endl;
  cout << (2 != 3) << endl;
  cout << true << endl;
  cout << false << endl;
  cout << 2 + (3 < 4) + 5 << endl;      // Values true/false are interpreted as 1/0 inside arithmetical expressions
  cout << 2 + true + 5 << endl;
  cout << 2 + false + 5 << endl;
  return 0;
}
