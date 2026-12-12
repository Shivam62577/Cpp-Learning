// TESTING HEADER FILES


#include"testLog.h"

#include<iostream>

int sum(int a,int b)
{
    return add(a,b);
}
int main()
{

    std::cout<<"Doess it print the add or not? "<< sum(3,5)<<std::endl;
    return 0;
}