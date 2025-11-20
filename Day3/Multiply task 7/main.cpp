#include <iostream>

using namespace std;

int main()
{
    //7-  3*3     *    3*2   =  3*2

     int arr1[3][3];
    int arr2[3][2];
    int mul[3][2] = {0};


    cout<<"matrex 1\n";
    for(int i=0 ; i<= 2 ; i++)
    {
        for(int j=0 ; j<= 2 ; j++)
        {
            cout<<"please enter the number in"<<'['<<i<<']'<<'['<<j<<']'<<"position : ";
            cin>>arr1[i][j];
        }
    }

    cout<<"\nmatrex 2\n";
    for(int i=0 ; i<= 2 ; i++)
    {
        for(int j=0 ; j <= 1 ; j++)
        {
            cout<<"please enter the number in"<<'['<<i<<']'<<'['<<j<<']'<<"position : ";
            cin>>arr2[i][j];
        }
    }


    for(int i = 0; i<=2; i++)
    {
        for(int j = 0; j<=1; j++)
        {
            for(int k = 0; k<=2; k++)
            {
                mul[i][j]+= (arr1[i][k] * arr2[k][j]);
            }

        }

    }

    cout << "\nResult Matrix :\n";
    for(int i=0 ; i<= 2 ; i++)
    {
        for(int j=0 ; j <= 1 ; j++)
        {
        cout << mul[i][j] << endl;
        }
    }
    return 0;

}
