#include <iostream>
using namespace std;

class Box {
    float length, width, height;

public:
    // Default constructor
    Box() : length(0), width(0), height(0) {}

    // Parameterized constructor
    Box(float l, float w, float h) : length(l), width(w), height(h) {}

    float volume() {
        return length * width * height;
    }

    void display() {
        cout << "Length = " << length << endl;
        cout << "Width  = " << width << endl;
        cout << "Height = " << height << endl;
        cout << "Volume = " << volume() << endl;
    }
};

int main() {
    float l, w, h;

    cout << "Enter length, width and height of the box: ";
    cin >> l >> w >> h;

    Box box(l, w, h);  // Parameterized constructor is called

    cout << "\n--- Box Details ---" << endl;
    box.display();

    return 0;
}
