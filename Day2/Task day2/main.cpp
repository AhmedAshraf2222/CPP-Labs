///1,3,5,7,8,10,12     31days
///4,6,9,11           30 days
///2      28,29 leap year    2000,2004,2008,2020,2024


///while ->   do while

///1- Birthdate
///plz enter your year from 1980->2025
//1900
///plz enter your year from 1973->2023
//1900
///plz enter your year from 1973->2023
//2001
///plz enter your month 1-12
//22
///plz enter your month
//23
///plz enter your month
//2
///plz enter your day
//31
///plz enter your day
//32
///plz enter your day
//32
///plz enter your day
//29

///you're 22y  3 months and 5 days

#include <iostream>

using namespace std;

int main()
{
    int currentday=3;
    int currentmonth=11;
    int currentyear=2025;

    int day,month,year;
    int resday,resmonth,resyear;

    do
    {
        cout<<"please enter your year from 1980 -> 2025 : ";
        cin>>year;
    }while(!(year >= 1980 && year <= 2025));


    do
    {
        cout<<"please enter your month from 1 -> 12 : ";
        cin>>month;
    }while(!(month >= 1 && month <= 12));

    do
    {
        cout<<"please enter your day : ";
        cin>>day;

        while((month == 2) && !(((year % 4 == 0) && (year % 100 != 0)) || (year % 400 == 0)) && (day > 28))
        {
            cout << "please enter your day from 1 -> 28 : ";
            cin >> day;
        }

        while((month == 2) && (((year % 4 == 0) && (year % 100 != 0)) || (year % 400 == 0)) && (day > 29))
        {
            cout << "please enter your day from 1 -> 29 : ";
            cin >> day;
        }

        while((month == 4|| month == 6 || month == 9 || month == 11) && day > 30)
        {
            cout<<"please enter your day from 1 -> 30 : ";
            cin>>day;
        }
    }while(!(day >= 1 && day <= 31));


    resyear = currentyear - year;
    resmonth = currentmonth - month;
    resday = currentday - day;

    if (resday < 0)
    {
        int prevMonth = currentmonth - 1;
        if (prevMonth == 0)
        {
            prevMonth = 12;
            currentyear--;
        }

        if (prevMonth == 4 || prevMonth == 6 || prevMonth == 9 || prevMonth == 11)
            resday += 30;
        else if (prevMonth == 2 && (((currentyear % 4 == 0) && (currentyear % 100 != 0)) || (currentyear % 400 == 0)))
            resday += 29;
        else if (prevMonth == 2)
            resday += 28;
        else
            resday += 31;

        resmonth--;
    }
    if(resmonth<0)
    {
        resmonth+=12;
        resyear--;
    }


    cout<<"you're "<<resyear<<"y "<<resmonth<<" months and " <<resday<<" days"<<endl;


    return 0;
}





