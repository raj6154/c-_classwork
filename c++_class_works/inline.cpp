// This program demonstrates the use of inline functions in C++.
// An inline function is a function that is expanded in line when it is called.
// (rajkumar) on 20-06-2024
// c++

#include <iostream>
using namespace std;

inline int multiply(int a, int b)
{
    return a * b;
}
inline int cube(int a)
{
    return a * a * a;
}
inline square(int a)
{
    return a * a;
}
int main()
{
    int num1, num2;
    cout << "enter two numbers : ";
    cin >> num1 >> num2;

    cout << "the multiplication of the two numbers is : " << multiply(num1, num2) << endl;
    cout << "the cube of the first number is : " << cube(num1) << endl;
    cout << "the cube of the second number is : " << cube(num2) << endl;
    cout << "the square of the first number is : " << square(num1) << endl;

    return 0;
}