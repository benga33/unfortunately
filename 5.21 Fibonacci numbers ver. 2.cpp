#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "Enter index: ";
  cin >> n;
  int a = 1, b = 1;
  for(int i = 3; i <= n ; i++) {
    int c = a + b;
    a = b;
    b = c;
  }
  cout << n << ". Fibonacci number is " << b << endl;
}
