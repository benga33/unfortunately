#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "Enter index: ";
  cin >> n;
  int a = 1, b = 1, c;
  for(int i = 3; i <= n ; i++) {
    c = a + b;
    a = b;
    b = c;
  }
  cout << n << ". Fibonacci number is " << c << endl;
}
