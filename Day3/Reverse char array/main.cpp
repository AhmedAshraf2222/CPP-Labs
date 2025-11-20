#include <iostream>

using namespace std;

int main()
{
//8- read string from user
///and then print it reversly

///enter statement
///My name is Ali
//ilA si eman yM

    char str[20];
    char ch;

    cout<<"enter statement : ";
    int i=0;
    while((ch=getchar()) != '\n')
    {
        str[i] = ch;
        i++;
    }

    cout << "\nReversed: ";
    for (int j = i - 1; j >= 0; j--)
    {
        cout << str[j];
    }

    return 0;
}
