#include <iostream>
using namespace std;

class primechecker
{
private:
    int num;

public:
    void read()
    {
        cout << "enter a num :" << endl;
        cin >> num;
    }
    bool isprime()
    {
        if (num <= 1)
        {
            // cout << "number is prime " << endl ;
            return false;
        }
        for (int i = 2; i * i <= num; i++)
        {
            if (num % i == 0)
            {
                return false;
            }
        }
        cout << "is a prime number ";
        return true;
    }
};

int main()
{
    primechecker checker;
    checker.read();
    checker.isprime();
}