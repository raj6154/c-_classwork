//  c++
//  03/02/2026
//  by Raj (92500116001)
//  Program for sum of all natural number
//  2:00 PM

#include <iostream>
using namespace std;    

int main ()
{
    int n,sum = 0;
    cout<< "enter the value of n "
    cin >> n ;

    for(int i,i<=n;i++)
    {
        sum+=i;   //assignment operator

    }
    cout<<"the sum of the first"<<n<<"natural number is : "<<sum << endl;
    return 0; 
}