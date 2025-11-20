#include <iostream>

using namespace std;

int main()
{
    int arr[10];
    int search;
    bool found = false;
    for(int i=0; i<=9; i++)
    {
        cout<<"Enter the array element "<<i+1<<" from 10 :";
        cin>>arr[i];

    }
    cout<<"\nwhich number you want to search : ";
    cin>>search;

    for(int i=0; i<=9; i++)
    {
        if(search == arr[i])
        {
            cout<<"done at index : "<<i;
            found = true;
        }
    }
    if(!found)
        cout<<"sorry!! the number not exists\n";


    return 0;
}
