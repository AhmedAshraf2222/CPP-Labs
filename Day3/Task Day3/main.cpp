///Lab Assignments [separate project]

///Arrays of 10 places of integer int arr[10]
///Read ALL Data From user in Runtime
//XXX int arr[10]={1,2,3,4,5,6,7,8,9,0};

//1D Array
//1-Array min  and max value  |7|3|5|6|8|-1|-11|33|99| no built in fn
//2-Array sort    same array            |-11|-1|3|5|6||||||no built in fn
//3-search on array and return index
// |1|2|3|4|1|5|6|2|1|9|10|

//which number you want to search
///4
//done at index 3



//5-2D Array
//array [3][4]
//calculate average of columns
//int avg[4]

//6-multiply 2 matrix
//3*2    *  2*1  =  3*1


//7-  3*3     *    3*2   =  3*2


//8- read string from user
///and then print it reversly

///enter statement
///My name is Ali
//ilA si eman yM









#include <iostream>

using namespace std;

int main()
{
    int arr[10];
    int min = 100000,max = 0;
    for(int i=0;i<=9;i++)
    {
        cout<<"Enter the array element "<<i+1<<" from 10 :";
        cin>>arr[i];
        if(arr[i]>max)
        {
           max = arr[i];
        }
        if(arr[i]<min)
        {
           min = arr[i];
        }
    }
    cout<<"max num is:"<<max<<endl;
    cout<<"min num is:"<<min<<endl;


    return 0;
}
