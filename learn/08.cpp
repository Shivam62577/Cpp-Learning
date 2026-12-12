//pointers and referance

#include<iostream>

int main(void)
{
    int a=45;
    
    int* pointer = &a;
    std::cout<<a <<" "<<pointer<<" "<<*pointer<<" "<<&pointer<<" "<<&a<<std::endl;



    int& referance = a; //create an allie called referance 
    //if you give ref to any var and decide to change it it will just assign the value not change it thus the referance can't be changed
    
    if(a==referance)
    std::cout<<"hi"<<std::endl;



    return 0;
}