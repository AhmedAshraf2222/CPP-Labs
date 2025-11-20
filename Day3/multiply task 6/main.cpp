#include <iostream>

using namespace std;

int main()
{
    //3*2    *  2*1  =  3*1
    int arr1[3][2];
    int arr2[2][1];
    int mul[3][1] = {0};


    cout<<"matrex 1\n";
    for(int i=0 ; i<= 2 ; i++)
    {
        for(int j=0 ; j<= 1 ; j++)
        {
            cout<<"please enter the number in"<<'['<<i<<']'<<'['<<j<<']'<<"position : ";
            cin>>arr1[i][j];
        }
    }

    cout<<"\nmatrex 2\n";
    for(int i=0 ; i<= 1 ; i++)
    {
        for(int j=0 ; j < 1 ; j++)
        {
            cout<<"please enter the number in"<<'['<<i<<']'<<'['<<j<<']'<<"position : ";
            cin>>arr2[i][j];
        }
    }

     for (int i = 0; i <= 2; i++)
    {
        for (int j = 0; j < 1; j++)
        {

            for (int k = 0; k <= 1; k++)
            {
                mul[i][j] += (arr1[i][k] * arr2[k][j]);
            }
        }
    }

    cout << "\nResult Matrix :\n";
    for (int i = 0; i < 3; i++)
    {
        cout << mul[i][0] << endl;
    }
    return 0;
}
