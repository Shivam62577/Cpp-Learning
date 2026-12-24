// A. Super Agent codeforce

#include<iostream>

using namespace std;

int main()
{
    char password[3][3];
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin>>password[i][j];
        }
        
    }

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (password[2-i][2-j]!=password[i][j])
            {
                cout<<"No";
                return 0;
            }
            
        }
        
    }
    cout<<"Yes";
    return 0;
}