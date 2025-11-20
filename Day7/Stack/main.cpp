#include <iostream>


//OBSERVE with ur eyes
//2-class Stack
///int*arr,int size,int tos ,static counter
///ctor() cout
///ctor(size) cout
///dest()  for loop -1 then delete [] arr then cout
///push,pop ,isfull,isempty


///ViewStack(Stack param)
//as standalone and friend fn

//in main write exactly
//Stack s1(10);
//push 4 or 6 times

//ViewStack(s1); //runs successfully
//ViewStack(s1); //fail
//Why? tomorrow isa

//try to print counter

using namespace std;


class Stack
{
    private:
    int *arr;
    int size;
    int tos;
    static int counter;

    public:
    static int Getcounter()
    {
        return counter;
    }

     Stack()
    {
        counter++;
        tos = 0;
        size = 5;
        arr = new int [size];
        cout<<"ctor called\n";
    }
    Stack(int _size)
    {
        counter++;
        tos = 0;
        size = _size;
        arr = new int [size];
        cout<<"ctor called\n";
    }

    ~Stack()
    {
        counter--;
        for(int i = 0 ; i<size ; i++)
        {
            arr[i]=-1;
        }
        delete[] arr;
        cout<<"\ndest called\n";
    }

    void Push(int value)
    {
        if(!IsFull())
        {
            arr[tos] = value;
            tos++;
        }
        else
        {
            cout<<"\nStack is Full !!!!";
        }
    }


    int Pop()
    {
        int result=-1234;
         if(!IsEmpty())
        {
            tos--;
            result=arr[tos];
        }
        else
        {
            cout<<"\nStack is Empty !!!!";
        }
        return result;
    }



    int IsFull(){return tos==size;}
    int IsEmpty(){return tos == 0;}

    friend void ViewStack(Stack param);
};

void ViewStack(Stack param)
{
    for(int i = 0 ; i <param.tos ; i++)
    {
        cout<<param.arr[i]<<",";
    }
}

int Stack::counter = 0;

int main()
{
    Stack s1(5);

    s1.Push(10);
    s1.Push(20);
    s1.Push(30);
    s1.Push(40);
    s1.Push(50);
    s1.Push(60);
    s1.Push(70);
    //s1.Pop();
    //s1.Pop();
    ViewStack(s1);
    //ViewStack(s1);
}
