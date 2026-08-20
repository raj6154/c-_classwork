// c++
//  27/01/2026
//  by Raj (92500116001)
//  Program to find maximum of three numbers
//  1:30 PM

#include <iostream>
using namespace std;

int main()
{
    int a, b, c;
    cout << "Enter value of a: ";
    cin >> a;
    cout << "Enter value of b: ";
    cin >> b;
    cout << "Enter value of c: ";
    cin >> c;

    if (a == b && b == c)
    {
        cout << "all same ." << endl;
        return 0;
    }
    if (a > b && a > c)
        cout << "Maximum is: " << a << endl;
    else if (b > a && b > c)
        cout << "Maximum is: " << b << endl;
    else
        cout << "Maximum is: " << c << endl;

    return 0;
}