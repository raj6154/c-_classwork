// function overloading
// and class used
// class ke andar many functions hote he
// class ke function ko accsess karne ke liye hame obj banana padta he
// inline function
// macro function
//

#include <iostream>
using namespace std;

int add(int a, int b)
{
    return a + b;
}
int subtract(int a, int b)
{
    return a - b;
}
int multiply(int a, int b)
{
    return a * b;
}
float divide(int a, int b)
{
    if (b != 0)
    {
        return (float)a / b;
    }
    else
    {
        cout << " error! division by zero ";
        return 0;
    }
}
int modu(int a, int b)
{
    return a % b;
}

int main()
{
    int num1, num2;
    char operation;

    cout << "enter two numbers : ";
    cin >> num1 >> num2;

    cout << "entyer an operator (+ , - , * , / , % ) : ";
    cin >> operation;

    switch (operation)
    {
    case '+':
        cout << "result :" << add(num1, num2);
        break;
    case '-':
        cout << "result :" << subtract(num1, num2);
        break;
    case '*':
        cout << "result :" << multiply(num1, num2);
        break;
    case '/':
        cout << "result :" << divide(num1, num2);
        break;
    case '%':
        cout << "result :" << modu(num1, num2);
        break;
    default:
        cout << "error ! invalid operator. ";
        break;
    }
}