#include <iostream>

using namespace std;

void DisplayChars(int n, char c) {
  for(int i = 1; i <= n; i++) cout << c;
}

void DisplayRow(int row, int height) {
  DisplayChars(height - row, ' ');
  DisplayChars(2 * row - 1, '*');
  cout << endl;
}

int main() {
  int n;
  cin >> n;
  for(int i = 1; i <= n; i++) DisplayRow(i, n);
}
