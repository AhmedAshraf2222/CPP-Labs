#include <iostream>

using namespace std;

///2- try dynamic allocation for Array
// of pointers to integers read and write
//// int *arr[3] -> int arr[3][4]

int main()
{
    int col;
    int *ptr[3];

    cout<<"enter num of col: ";
    cin>>col;

    for(int i = 0; i<3 ; i++)
    ptr[i] = new int[col];

    cout<<"\n\n";
     for(int i = 0; i<3 ; i++)
     {
          for(int j = 0; j<col ; j++)
          {
              cout<<"enter the num "<<j+1<<" in array_"<<i+1<<": ";
              cin>>ptr[i][j];
          }
          cout<<"\n";
     }

     cout<<"\n\n";

     for(int i = 0; i<3 ; i++)
     {
          cout<<"numbers of row_"<<i+1<<": ";
          for(int j = 0; j<col ; j++)
          {
              cout<<ptr[i][j];
              cout<<" ";
          }
           cout<<"\n";
     }

     cout<<"\n\n";

     delete[] ptr[0];
     delete[] ptr[1];
     delete[] ptr[2];
    return 0;
}
