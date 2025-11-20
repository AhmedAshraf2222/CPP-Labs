#include <iostream>

using namespace std;

//5- pass array as input param []   ,pass pointer

void printwithptr(int *ptr, int size)
{
    cout << "array with ptr : ";
    for(int i = 0 ; i<size ; i++)
    {
    cout<< ptr[i] <<"  ";
    }
     cout<<"\n";
}


void print(int arr[], int size)
{
    cout << "array without ptr : ";
    for(int i = 0 ; i<size ; i++)
    {
    cout<< arr[i] <<"  ";
    }
    cout<<"\n";
}



int main()
{
    int arr[4];

    for(int i = 0 ; i <=3 ; i++)
    {
        cout<<"enter num "<<i+1 <<": ";
        cin>>arr[i];
    }

    printwithptr(arr,4);
    print(arr,4);

}
