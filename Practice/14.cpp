// CODEFORCE PROBLEM Die Roll

#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
    int y,w;
    cin>>y>>w;
    
    int d = (6-(max(y,w)))+1;
    
    int temp = __gcd(d,6);
    cout<<d/temp<<"/"<<6/temp;

    return 0;
}