// programme to check num is armstrong or not
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int num, originalNum, remainder, n = 0;
    double sum = 0.0;

    cout << "Enter an integer: ";
    cin >> num;

    originalNum = num;

    // count number of digits
    while (originalNum != 0)
    {
        originalNum /= 10;
        ++n;
    }

    originalNum = num;

    // calculate sum of nth power of each digit
    while (originalNum != 0)
    {
        remainder = originalNum % 10;
        sum += pow(remainder, n);
        originalNum /= 10;
    }

    // check if num is armstrong
    if (static_cast<int>(sum) == num)
        cout << num << " is an Armstrong number." << endl;
    else
        cout << num << " is not an Armstrong number." << endl;

    return 0;
}