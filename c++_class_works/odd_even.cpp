// c++
// 27/01/2026
// by Raj (92500116001)
// Program to check whether a number is odd or even
// 1:10 PM

#include <iostream>
using namespace std;

int main()
{
    int num;

    cout << "Enter an integer: ";
    cin >> num;

    if (num % 2 == 0)
        cout << num << " is even." << endl;
    else
        cout << num << " is odd." << endl;

    return 0;
}