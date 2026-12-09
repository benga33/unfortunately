#include <iostream>

using namespace std;

int main() {
  double sum = 0;
  for(int i = 1; i <= 1000000; i++)
    sum += 1. / i;                              // Warning: dot in 1. is obligate!!!
  cout << "1/1+1/2+1/3+...+1/1000000 = "
    << sum << endl;
}
