// c++
//   29/01/2026
//   by Raj (92500116001)
//  Find the maximum of three numbers using bitwise operations
//   3:00 PM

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
    else if ((a >= b) && (a >= c))
    {
        cout << "Maximum is: " << a << endl;
        return 0;
    }
    else if ((b >= a) && (b >= c))
    {
        cout << "Maximum is: " << b << endl;
        return 0;
    }
    else
    {
        cout << "Maximum is: " << c << endl;
    }
    return 0;
}