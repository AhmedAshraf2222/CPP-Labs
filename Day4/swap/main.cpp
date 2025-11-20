#include <iostream>

using namespace std;

void swap(int x , int y)
{
    int temp = 0;
    temp =x;
    x=y;
    y =temp;
}

void swap_ptr(int *x , int *y)
{
    int temp = 0;
    temp = *x;
    *x=*y;
    *y =temp;
}

int main()
{
    int x,y;
    cout<<"enter the number #1 :";
    cin>>x;
    cout<<"enter the number #2 :";
    cin>>y;

    swap(x,y);
    cout<<"\nthe numbers without ptr are ==> num1 = "<<x<<"  num2 = "<<y<<endl;
    swap_ptr(&x,&y);
    cout<<"the numbers with ptr are ==> num1 = "<<x<<"  num2 = "<<y<<endl;


    return 0;
}
