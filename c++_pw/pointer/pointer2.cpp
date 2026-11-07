#include <iostream>
using namespace std;

int main() {
  int a = 5;
  int b = 10;

  int *p1 = &a;
  int *p2 = &b;

  cout << p1 << "   " << p2
       << endl; // 0x16d8e65dc 0x16d8e65d8 // addresses of a and b
  cout << *p1 << " " << *p2 << endl; // 5 10. // value of a and b

  cout << &a << endl;
  cout << &b << endl;

  int **p3 = &p1;
  int **p4 = &p2;

  cout << &p1 << "  " << &p2 << endl;
  cout << *p3 << "   " << *p4 << endl;
  cout << **p3 << "   " << **p4 << endl;
}
