/*
Assume there are three integer elements in the array A= {10,100,200} that are stored at addresses
0xbfa088b0, 0xbfa088b4, 0xbfa088b8
Note: The address can vary from system to system.
WAP in C++ to perform following operations using pointer arithmetic.
1. Increment a Pointer (++)
Sample output after incrementing pointer: Address of var[0] = 0xbfa088b0
Value of var[0] = 10
Address of var[1] = 0xbfa088b4 Value of var[1] = 100
Address of var[2] = 0xbfa088b8 Value of var[2] = 200
2. Decrement a Pointer (--)
Sample output after decrementing pointer: Address of var[3] = 0xbfdb70f8

Value of var[3] = 200
Address of var[2] = 0xbfdb70f4 Value of var[2] = 100
Address of var[1] = 0xbfdb70f0 Value of var[1] = 10
*/


#include<iostream>


using namespace std;

int main(void)
{
    int arr[3]={10,100,200};
    int *pointer1 = arr;

    cout<<&arr[0]<<endl;
    cout<<*(pointer1++)<<endl;

    cout<<&arr[1]<<endl;
    cout<<*(pointer1++)<<endl;

    cout<<&arr[2]<<endl;
    cout<<*(pointer1++)<<endl<<endl;


    int *pointer2 = &arr[2];

    cout<<&arr[2]<<endl;
    cout<<*(pointer2--)<<endl;

    cout<<&arr[1]<<endl;
    cout<<*(pointer2--)<<endl;

    cout<<&arr[0]<<endl;
    cout<<*(pointer2--)<<endl;
    
    return 0;
}