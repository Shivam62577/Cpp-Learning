#include<bits/stdc++.h>

using namespace std;

int main(){
    //data types
    int a =100;
    long largerNumber = 239479;
    long long veryLargeNumber = 2984628346918469284;
    
    float decimal = 3.141592653589;
    double largePrecisionDecimal = 928369.92836492;

    cout<< decimal<< '\n';// can only display 6 significant digits 
    //to raise its precision value use:
    cout<< setprecision(10)<<decimal<<'\n';
    
    string s1;
    string s2;
    cin >> s1>>s2;
    cout<<s1<<'\n';
    cout<<s2<<'\n';
    

    //cahracter
    char word = 'a';
    cout<<word;

    
    return 0;
}