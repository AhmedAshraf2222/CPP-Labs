#include <iostream>

using namespace std;

float add(float x , float y)
{
    return x+y;
}
float sub(float x , float y)
{
    return x-y;
}
float mul(float x , float y)
{
    return x*y;
}
float div(float x , float y)
{
    return x/y;
}

int main()
{
    float right,left,result;
    char oper;
    char Continue;
    while(1)
    {
        cout<<"enter num1: ";
        cin>>right;
        cout<<"enter num2: ";
        cin>>left;
        cout << "Enter operator (+ - * /): ";
        cin>>oper;

        switch(oper)
        {
        case '+':
            result = add(right,left);
        break;
        case '-':
            result = sub(right,left);
        break;
        case '*':
            result = mul(right,left);
        break;
        case '/':
            if (left == 0) {
                    cout << "not allowed.\n";
                    continue;
                }
            result = div(right, left);
        break;
        }

        cout<<right<<oper<<left<<"="<< result<<endl;
        cout<<"Continue ??? y or n :";
        cin>>Continue;
        if(!(Continue == 'y'))
            break;
    }
}
