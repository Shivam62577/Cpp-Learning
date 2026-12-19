//start some basic problems for c++

#include<iostream>
#include<cctype>

using namespace std;

int main(void)
{
    char character;
    cin>>character;
    
    if (isalpha(character))
    {
        char c;
        islower(character)?c=character:c=character+32;
        
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
        {
            cout<<"Vowel";
        }
        else
        {
            cout<<"Consonant";
        }
        
    }
    else
    {
        cout<<"Not a alphabet";
    }
    
    return 0;

}