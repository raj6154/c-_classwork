// c++
//  02/02/2026
//  by Raj (92500116001)
//  Program for manipulating strings using manipulators
//  2:00 PM

#include <iostream>
#include <iomanip> // for manipulators
using namespace std;

int main()
{
    int a = 42;
    float b = 1234.56789;

    string name;
    int age;
    float salary;

    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your salary: ";
    cin >> salary;

    cout << "\n----- Employee Details -----\n";

    // Using manipulators to format output left and right alignment, width, fill characters, and precision
    // left align, width 15
    cout << left << setw(15) << "Name:" << name << endl;
    cout << left << setw(15) << "Age:" << age << endl;
    cout << left << setw(15) << "Salary:" << fixed << setprecision(2) << salary << endl;
    // right align, width 30
    cout << setfill('*') << setw(30) << "" << endl;
    // right align, width a (variable)
    cout << setfill('$') << right << setw(a) << "End of Report" << endl;
    cout << "\nThank you!" << endl;
    cout << "Integer a (width 10, fill '#'): " << setfill('#') << setw(10) << a << endl;

    // setting precision for float
    cout << "\nFormatted Numbers:" << endl;
    // first manipulator than value
    // order of manipulators matters
    // order: setfill, setw, fixed or not , setprecision
    // by default setfill is space
    // bt default alignment is right
    // fixed is for float values
    // fixed ka matlab hai ki decimal ke baad jitne bhi digits honge wo show honge
    // fixed ke bina bhi setprecision kaam karta hai lekin wo total digits ko count karta hai na ki decimal ke baad ke digits ko

    cout << "Float b (fixed, precision 3): " << fixed << setprecision(3) << b << endl;
    // example of without fixed
    cout << "Float b (precision 3 without fixed): " << setprecision(3) << b << endl;
    // by default float values ki precision 6 hoti hai
    // without parameters in setprecision not working giving error
    // cout << "Float b (default precision): " << setprecision() << b << endl;
    return 0;
}