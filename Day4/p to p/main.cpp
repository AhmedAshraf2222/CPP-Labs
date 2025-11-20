#include <iostream>

using namespace std;

//3- pointer to pointer of integer Write ONLY

int main()
{
    int x = 10;
    int *ptr;
    int **ptr1;
    ptr = &x;
    ptr1 = &ptr;

    cout<<"the number is : "<<x<<endl;
    cout<<"what value you need :";
    cin>>(**ptr1);
    cout<<"the new value of the number is : "<<x<<endl;







    return 0;
}
