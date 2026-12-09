#include <iostream>

using namespace std;

void DisplayStars(int n) {
  for(int i = 1; i <= n; i++) cout << "*";
}

void DisplaySpaces(int n) {
  for(int i = 1; i <= n; i++) cout << " ";
}

void DisplayRow(int row, int height) {
  DisplaySpaces(height - row);
  DisplayStars(2 * row - 1);
  cout << endl;
}

int main() {
  int n;
  cin >> n;
  for(int i = 1; i <= n; i++) DisplayRow(i, n);
}

