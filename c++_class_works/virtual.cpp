#include <iostream>
using namespace std;

class animal
{
public:
    virtual void hello()
    {
        cout << "hello world";
    }
};

int main()
{
    animal a1;
    a1.hello();
    return 0;
}