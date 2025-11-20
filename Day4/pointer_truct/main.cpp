#include <iostream>
#include <cstring>
using namespace std;

//pointer to struct of employee   ->

struct Employee
{
    int id;
    char name[10];
    int salary;
};

int main()
{
    Employee e1;
    Employee *empptr;

    empptr = &e1;

    empptr->id = 10;
    strcpy(empptr->name,"ahmed");
    empptr->salary = 1000 ;


    cout<<"emp id is :"<< empptr->id<<endl;
    cout<<"emp name is :"<< empptr->name<<endl;
    cout<<"emp salary is :"<< empptr->salary<<endl;

}
