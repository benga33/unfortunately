#include <iostream>

using namespace std;

void Stanza1() {
  cout << "First stanza..." << endl;
}

void Stanza2() {
  cout << "Second stanza..." << endl;
}

void Stanza3() {
  cout << "Third stanza..." << endl;
}

void Refrain() {
  cout << "Refraaaaaaain!!!" << endl;
}

int main() {
  Stanza1();
  Refrain();
  Stanza2();
  Refrain();
  Refrain();
  Stanza3();
  Refrain();
}
