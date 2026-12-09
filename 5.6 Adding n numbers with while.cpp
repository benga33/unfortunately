#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "How many numbers? ";
  cin >> n;
  int counter = 1;
  double sum_so_far = 0;
  while(counter <= n) {
    double x;
    cout << "Enter " << counter << ". number: ";
    cin >> x;
    sum_so_far += x;
    counter++;
  }
  cout << "Sum is: " << sum_so_far << endl;
}
