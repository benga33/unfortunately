#include <iostream>

using namespace std;

void DisplayStars(int n) {
  for(int i = 1; i <= n; i++) cout << "*";
  cout << endl;
}

int main() {
  int a;
//  cout << DisplayStars(10);     // This does not compile!
  DisplayStars(20);
  DisplayStars(15);
//  a = DisplayStars(5);
}
