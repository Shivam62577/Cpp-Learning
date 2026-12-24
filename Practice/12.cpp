//LARGEST ELEMENT IN ARRAY
#include<iostream>
using namespace std;

int main()
{
    int arr[]={2,4,5,2,5,7};
    int largest= arr[0];
    int secondLargest = arr[0];

    for (int i = 0; i < sizeof(arr)/sizeof(arr[0]); i++)
    {
        if (arr[i]>largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }

        if (arr[i]>secondLargest&&arr[i]!=largest)
        {
            secondLargest = arr[i];
        }
        
        
    }

    cout<<largest<<endl<<secondLargest;
    
    return 0;
}
