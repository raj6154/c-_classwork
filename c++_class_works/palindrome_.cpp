//  c++
//  03/02/2026
//  by Raj (92500116001)
//  Program for whether string is palindrome or not
//  2:00 PM

// eye - eye
// xyx - xyx

#include <iostream>
using namespace std;

int main()
{
    string str;
    cout << "Enter a string: ";
    cin >> str;


    int len = str.length();  
    bool Palindrome = true;     
    for(int i = 0; i < len / 2; i++)
    {
        if(str[i] != str[len - 1 - i])
        {
            Palindrome = false;
            break;
        }
    }


    if(Palindrome)
        cout << "The string is a palindrome." << endl;
    else
        cout << "The string is not a palindrome." << endl;

    return 0;
}