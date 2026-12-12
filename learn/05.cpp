#include<iostream>

//functions
int add(int a, int b)
{
    return a+b;
}

int subtract(int a,int b)
{
    return a-b;
}

int main(){

    int a=5,b=4;
    std::cout<< "Sum of a and b is: "<<add(a,b)<<"Difference of a and b is: "<<subtract(a,b)<<std::endl;
    return 0;
}