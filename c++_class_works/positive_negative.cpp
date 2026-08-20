// c++
//  27/01/2026
//  by Raj (92500116001)
//  Program to check whether a number is positive or negative
//  1:20 PM

#include <iostream>
using namespace std;

int main()
{
    int number;

    cout << "Enter an integer: ";
    cin >> number;

    if (number > 0)
        cout << number << " is positive." << endl;
    else if (number < 0)
        cout << number << " is negative." << endl;
    else // else mein condition nahi lagti
        cout << "The number is zero." << endl;

    return 0;
}