/*
Write a program in C++ to dynamically allocate memory for two variables of data type integer and
float using new operator. Print the values of these variables and then deallocate the memory using
delete operator.
*/

#include<iostream>

using namespace std;
int main(void)
{
    int *ptr1 = new int(4); // ptr1 -> dynamically allocated int value: 4
    float *ptr2 = new float(4); // ptr2 -> dynamically allocated float value: 4

    cout<<*ptr1<<" "<<ptr1<<" "<<&ptr1<<endl;
    cout<<*ptr2<<" "<<ptr2<<" "<<&ptr2<<endl;

    delete ptr1;
    delete ptr2;

    return 0;
}