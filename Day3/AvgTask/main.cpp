#include <iostream>

using namespace std;

int main()
{
    int arr[3][4];
    int sum[4]={0};

    for(int i=0 ; i<= 2 ; i++)
    {
        for(int j=0 ; j<= 3 ; j++)
        {
            cout<<"please enter the number in"<<'['<<i<<']'<<'['<<j<<']'<<"position : ";
            cin>>arr[i][j];

            sum[j] += arr[i][j];
        }

    }

     for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }

     for(int i=0 ; i<= 3 ; i++)
    {
        cout<<"\nthe avg of the col " <<i+1<< " is : " << (sum[i]/3.0)<<"\n";
    }

    return 0;
}
