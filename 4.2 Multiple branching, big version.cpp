#include <iostream>

using namespace std;

int main() {
  int a;
  cout << "Enter a grade: ";
  cin >> a;
  if(a == 5) cout << "Excelent!" << endl;
  else {
    if(a == 4) cout << "Very good!" << endl;
    else {
      if(a == 3) cout << "Good!" << endl;
      else {
        if(a == 2) cout << "Poor!" << endl;
        else {
          if(a == 1) cout << "Bad!" << endl;
          else cout << "Wrong grade!" << endl;
        }
      }
    }
  }



  return 0;
}
