#include <iostream>

using namespace std;
//Lab Assignments


///1- try dynamic allocation
// for pointer to integer read and write  2ways
///2- try dynamic allocation for Array
// of pointers to integers read and write
//// int *arr[3] -> int arr[3][4]

//3- int **ptrArr;

int main()
{
    int size;
    cout<<"enter the size of the array: ";
    cin>>size;

    int *ptr = new int[size];

    cout<<"--enter numbers of the array-V1-"<<endl;
    for(int i=0 ; i<size; i++)
    {
        cout<<"num_"<<i+1<<":";
        cin>>*(ptr+i);
    }

    cout<<"\n";

    cout<<"numbers of the array are : ";
    for(int i=0 ; i<size; i++)
    cout<<*(ptr+i)<<" ";

    cout<<"\n\n";



    cout<<"--enter numbers of the array-V2-"<<endl;
    for(int i=0 ; i<size; i++)
    {
        cout<<"num_"<<i+1<<":";
        cin>>ptr[i];
    }

    cout<<"\n";

    cout<<"numbers of the array are : ";
    for(int i=0 ; i<size; i++)
    cout<<ptr[i]<<" ";

    cout<<"\n";

    delete[] ptr;
    return 0;
}
