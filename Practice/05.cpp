//factorial of a number

#include<iostream>
using namespace std;

long long int factorial(int a)
{
    if (a==1||a==0)
    {
        return 1;
    }

    return a*factorial(a-1);
    
}
int main(void)
{
    int a;
    cin>>a;

    long long int result;
    result = factorial(a);
    a>0?cout<<result:cout<<"Factorials are not defined for negative numbers";

    return 0;
}