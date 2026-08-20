#include <iostream>
#include <string>
using namespace std;

class student
{
    // using default private
    string name;
    int age, roll;

public:
    void readinfo()
    {
        cout << "enter stu name :";
        cin >> name;
        cout << "enter stu age :";
        cin >> age;
        cout << "enter stu rollnumber :";
        cin >> roll;
    }
    void printinfo()
    {
        cout << "student name is :" << name << endl;
        cout << "student age is :" << age << endl;
        cout << "student roll no is :" << roll << endl;
    }
};
int main()
{
    student s1;
    s1.readinfo();
    s1.printinfo();
    return 0;
}