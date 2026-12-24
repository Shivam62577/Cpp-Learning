//HCF and LCM

#include<iostream>

using namespace std;

int main()
{
    int a,b,hcf=1;
    cin>>a>>b;
    
    if (b>a)
    {
        for (int i = 1; i < a; i++)
        {
            if (a%i==0&&b%i==0)
            {
                hcf = i;
            }
            
        }
    }
    else
    {
        for (int i = 1; i < b; i++)
        {
            if (a%i==0&&b%i==0)
            {
                hcf = i;
            }
            
        }
    }
    


    // EUCLID ALGO 
/*
#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;

    a = abs(a);
    b = abs(b);

    while (b != 0)
    {
        int remainder = a % b;
        a = b;
        b = remainder;
    }

    cout << a;
    return 0;
}

*/



    cout<<hcf;
    int lcm;
    lcm = (a*b)/hcf;
    cout<<endl<<lcm;
    return 0;
}