#include <iostream>
using namespace std;

class Addition {
    int a, b;

public:
    void getNumbers() {
        cout << "Enter two integers: ";
        cin >> a >> b;
    }

    int sum() {
        return a + b;
    }

    void display() {
        cout << a << " + " << b << " = " << sum() << endl;
    }
};

int main() {
    Addition obj;

    obj.getNumbers();
    obj.display();

    return 0;
}
