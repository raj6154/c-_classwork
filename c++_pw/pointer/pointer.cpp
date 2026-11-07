#include <iostream>
using namespace std;

void swap(int *ptr1, int *ptr2) {
  int temp = *ptr1;
  *ptr1 = *ptr2;
  *ptr2 = temp;
  return;
}

int main() {
  int a = 5; // craeted normal integer.
  int b = 10;
  int *p1 = &a; // created pointer for 1.   // pointers store address info
  int *p2 = &b; // created another pointer.

  cout << *p1 << endl; // accessing value using pointer
  cout << *p2 << endl;

  swap(p1, p2);
  cout << *p1 << endl; // accessing value using pointer
  cout << *p2 << endl;

  return 0;
}
