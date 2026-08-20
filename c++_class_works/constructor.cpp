#include <iostream>
using namespace std;

class box
{
public:
    int length;
    int width;
    int height;
    box(int l, int w, int h)
    {
        length = l;
        width = w;
        height = h;
    }
    int volume()
    {
        return length * width * height;
    }
    void display()
    {
        cout << "Volume: " << volume() << endl;
    }
};

int main()
{
    box b1(5, 3, 2);
    b1.display();
    box b2(4, 4, 4);
    b2.volume();
    b2.display();
    return 0;
}