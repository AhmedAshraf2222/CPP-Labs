#include <iostream>

using namespace std;

int main()
{
    int arr[10];
    int temp = 0;
    for(int i=0; i<=9; i++)
    {
        cout<<"Enter the array element "<<i+1<<" from 10 :";
        cin>>arr[i];

    }
    for(int i=0; i<=9; i++)
    {
        for(int j=0; j<=9; j++)
        if(arr[j+1]<arr[j])
        {
            temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
        }
    }
    cout<<"the sorted array is : {";
    for(int i=0;i<=9;i++)
    {
        cout<<"  "<<arr[i];
    }
    cout<<"}";
    return 0;
}
