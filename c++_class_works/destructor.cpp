#include <iostream>
using namespace std;

class demo
{
public:
    demo()
    {
        cout << "Constructor called!" << endl;
    }
    ~demo()
    {
        cout << "Destructor called!" << endl;
    }
};

int main()
{
    cout << "Creating object..." << endl;
    demo obj;
    cout << "Object created!" << endl;
    return 0;
}