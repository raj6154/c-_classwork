#include <iostream>
#include <cmath>
using namespace std;

const double PI = 3.14159265;

class Area
{
public:
    // ─── Circle overloads ───────────────────────────
    int circle(int radius)
    {
        return static_cast<int>(PI * radius * radius);
    }

    float circle(float radius)
    {
        return static_cast<float>(PI) * radius * radius;
    }

    double circle(double radius)
    {
        return PI * radius * radius;
    }

    // ─── Triangle overloads ─────────────────────────
    int triangle(int base, int height)
    {
        return (base * height) / 2;
    }

    float triangle(float base, float height)
    {
        return 0.5f * base * height;
    }

    double triangle(double base, double height)
    {
        return 0.5 * base * height;
    }

    // ─── Rectangle overloads ────────────────────────
    int rectangle(int length, int width)
    {
        return length * width;
    }

    float rectangle(float length, float width)
    {
        return length * width;
    }

    double rectangle(double length, double width)
    {
        return length * width;
    }
};

int main()
{
    Area area;
    int choice;

    cout << "===== Area Calculator (Function Overloading) =====" << endl;
    cout << "Choose data type for input:" << endl;
    cout << "1. int" << endl;
    cout << "2. float" << endl;
    cout << "3. double" << endl;
    cout << "Enter choice (1-3): ";
    cin >> choice;

    if (choice == 1)
    {
        int r, b, h, l, w;

        cout << "Enter radius of the circle: ";
        cin >> r;
        cout << "Area of Circle: " << area.circle(r) << endl;

        cout << "Enter base and height of the triangle: ";
        cin >> b >> h;
        cout << "Area of Triangle: " << area.triangle(b, h) << endl;

        cout << "Enter length and width of the rectangle: ";
        cin >> l >> w;
        cout << "Area of Rectangle: " << area.rectangle(l, w) << endl;
    }
    else if (choice == 2)
    {
        float r, b, h, l, w;

        cout << "Enter radius of the circle: ";
        cin >> r;
        cout << "Area of Circle: " << area.circle(r) << endl;

        cout << "Enter base and height of the triangle: ";
        cin >> b >> h;
        cout << "Area of Triangle: " << area.triangle(b, h) << endl;

        cout << "Enter length and width of the rectangle: ";
        cin >> l >> w;
        cout << "Area of Rectangle: " << area.rectangle(l, w) << endl;
    }
    else if (choice == 3)
    {
        double r, b, h, l, w;

        cout << "Enter radius of the circle: ";
        cin >> r;
        cout << "Area of Circle: " << area.circle(r) << endl;

        cout << "Enter base and height of the triangle: ";
        cin >> b >> h;
        cout << "Area of Triangle: " << area.triangle(b, h) << endl;

        cout << "Enter length and width of the rectangle: ";
        cin >> l >> w;
        cout << "Area of Rectangle: " << area.rectangle(l, w) << endl;
    }
    else
    {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}