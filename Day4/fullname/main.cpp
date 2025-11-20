#include <iostream>
#include <cstring>

using namespace std;


//8- fname, lname -> fullname

int main()
{
    char fname[15];
    char lname[15];
    char fullName[30];
    cout<<"enter your first name: ";
    cin>>fname;
    cout<<"enter your last name: ";
    cin>>lname;
    strcpy(fullName , fname);
    strcat(fullName , " ");
    strcat(fullName , lname);
    cout<< fullName;

}
