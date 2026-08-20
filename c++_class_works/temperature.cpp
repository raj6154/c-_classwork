// c++
// 27/01/2026
// by Raj (92500116001)
// Program to convert Fahrenheit to Celsius
// 1:15 PM

#include <iostream>
using namespace std;

int main()
{
    float f, c;

    cout << "enter the value of f: ";
    cin >> f;
    c = (f - 32) * 5 / 9;
    cout << "the value of c is :" << c << endl;

    return 0;
}