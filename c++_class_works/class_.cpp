#include <iostream>
using namespace std;

class calculator
{
    // using default private
    int num1, num2;

public:
    int add(int a, int b); // declaring inside the class but
    void setnumbers(int a, int b)
    {
        num1 = a;
        num2 = b;
    }
    int getsum()
    {
        return num1 + num2;
    }
};

int calculator::add(int a, int b) // defining outside the class
{
    return a + b;
}

int main()
{
    calculator calc;
    cout << "addition :" << calc.add(10, 5) << endl;
    int a, b;
    cout << "enter two num ";
    cin >> a >> b;
    calculator add;       // object call
    add.setnumbers(a, b); // adding obj property
    cout << "addition is : " << add.getsum() << endl;

    return 0;
}