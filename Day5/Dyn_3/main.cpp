#include <iostream>

using namespace std;

int main()
{
    int row;
    int col;
    int **ptr;

    cout<<"enter num of row: ";
    cin>>row;
    cout<<"enter num of col: ";
    cin>>col;

    ptr = new int*[row];

    for(int i = 0; i<row ; i++)
    ptr[i] = new int[col];

    cout<<"\n\n";
     for(int i = 0; i<row ; i++)
     {
         cout<<"Array_"<<i+1<<endl;
          for(int j = 0; j<col ; j++)
          {
              cout<<"enter the num in array_"<<i+1<<" in position ["<<i<<"]"<<"["<<j<<"] : ";
              cin>>ptr[i][j];
          }
     }

     cout<<"\n\n";

     for(int i = 0; i<row ; i++)
     {
          cout<<"numbers in Array_"<<i+1<<": ";
          for(int j = 0; j<col ; j++)
          {
              cout<<ptr[i][j];
              cout<<" ";
          }
           cout<<"\n";
     }

     cout<<"\n\n";

     for(int i = 0; i<row ; i++)
        delete[] ptr[i];

    delete[] ptr;
    return 0;
}
