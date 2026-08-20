//c++
// 27/01/2026
// by Raj (92500116001)
// Program to swappin the values of two variables
// 1:30 PM

#include <iostream>
using namespace std;
int main()
{
    int a, b, temp;
    
    cout << "Enter value of a: "; 
    cin >> a;

    cout << "Enter value of b: ";
    cin >> b;

    temp = a;
    a = b;
    b = temp;

    cout << "After swapping, value of a: " << a << endl;
    cout << "After swapping, value of b: " << b << endl;

    return 0;
}
