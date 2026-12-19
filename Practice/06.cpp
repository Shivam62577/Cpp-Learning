//reverse a number for multiple use

#include<iostream>
using namespace std;

int main()
{
    int number;
    cin>>number;

    int newNumber = 0;
    int len = number>0?to_string(number).length():to_string(number).length() - 1;

    
    for (int i = 0; i < len; i++)
    {
        newNumber = newNumber * 10 + (number%10);
        number/=10;
    }
    
    cout<<newNumber;

    return 0;
}