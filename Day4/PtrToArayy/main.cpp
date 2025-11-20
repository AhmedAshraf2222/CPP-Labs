#include <iostream>

using namespace std;

int main()
{
    //2- pointer to array  read and write   3 ways

    int arr[5];
    int *ptr;
    int *ptr1;
    int *ptr2;
    ptr = arr;
    ptr1 = arr;
    ptr2 = arr;

    for(int i = 0 ; i<=4 ; i++)
    {
    cout << "enter number V1 #"<< i+1 << ":";
    cin>>ptr[i];
    }

    cout << "array V1 : ";
    for(int i = 0 ; i<=4 ; i++)
    {
    cout<< ptr[i] <<"  ";
    }
    /////////////////////////////////////////
    cout << "\n";
    cout << "\n";
    for(int i = 0 ; i<=4 ; i++)
    {
    cout << "enter number V2 #"<< i+1 << ":";
    cin>>*(ptr1+i);
    }
    cout << "\n";


    cout << "array V2 : ";
    for(int i = 0 ; i<=4 ; i++)
    {
    cout<< *(ptr1+i) <<"  ";
    }
    cout << "\n";
    ////////////////////////////////////////

    cout << "\n";
    cout << "\n";
    for(int i = 0 ; i<=4 ; i++)
    {
    cout << "enter number V3 #"<< i+1 << ":";
    cin>>(*ptr2);
    ptr++;
    }
    ptr = arr;
    cout << "\n";

    cout << "array V3 : ";
    for(int i = 0 ; i<=4 ; i++)
    {
    cout<< (*ptr2) << "  ";
    ptr++;
    }
    ptr = arr;

    return 0;
}
