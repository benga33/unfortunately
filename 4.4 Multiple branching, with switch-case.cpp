#include <iostream>

using namespace std;

int main() {
  int a;
  cout << "Enter a grade: ";
  cin >> a;
  switch(a) {
    case 5:
      cout << "Excelent!" << endl; break;
    case 4:
      cout << "Very good!" << endl; break;
    case 3:
      cout << "Good!" << endl; break;
    case 2:
      cout << "Poor!" << endl; break;
    case 1:
      cout << "Bad!" << endl; break;
    default:
      cout << "Wrong grade!" << endl;
  }
  return 0;
}
