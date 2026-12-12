// Write a program that asks the user to enter a number, and then enter a second number. The program should tell the user what the result of adding and subtracting the two numbers is.

#include<iostream>

using namespace std;
int main()
{
    int a,b;
    cout<<"Enter the first integer: ";
    cin>>a;
    cout<<"Enter the second number: ";
    cin>>b;

    cout<<a<< " + " <<b<< " is "<< a+b<<".\n";
    cout<<a<< " - " <<b<< " is "<< a-b<<".\n";

    return 0;
}