#include <iostream>
using namespace std;

///cpy ctor [MUST]
///=operator [MUST]
///Stack Reverse(){}

///bonus    s1==s2
///bonus    s3=s1+s2;

class Stack
{
private:
    int *arr;
    int size;
    int tos;
    static int counter;

public:
    static int Getcounter() { return counter; }

    Stack()
    {
        counter++;
        tos = 0;
        size = 5;
        arr = new int[size];
    }

    Stack(int _size)
    {
        counter++;
        tos = 0;
        size = _size;
        arr = new int[size];
    }

    Stack(const Stack &old)
    {
        tos = old.tos;
        size = old.size;
        arr = new int[size];
        for (int i = 0; i < size; i++)
        {
            arr[i] = old.arr[i];
        }
    }

    ~Stack()
    {
        counter--;
        delete[] arr;
    }

    void Push(int value)
    {
        if (!IsFull())
        {
            arr[tos++] = value;
        }
        else
        {
            cout << "\nStack is Full !!!!\n";
        }
    }

    int Pop()
    {
        int result = -1234;
        if (!IsEmpty())
        {
            tos--;
            result = arr[tos];
        }
        else
        {
            cout << "\nStack is Empty !!!!\n";
        }
        return result;
    }

    Stack &operator=(const Stack &right)
    {
        if (this != &right)
        {
            delete[] arr;
            tos = right.tos;
            size = right.size;
            arr = new int[size];
            for (int i = 0; i < tos; i++)
            {
                arr[i] = right.arr[i];
            }
        }
        return *this;
    }

    int operator==(const Stack& right)
    {
        if (this->tos != right.tos)
            return 0;

        Stack tempLeft = *this;
        Stack tempRight = right;

        while (!tempLeft.IsEmpty())
        {
            int val = tempLeft.Pop();
            bool found = false;
            Stack helper(tempRight.size);

            while (!tempRight.IsEmpty())
            {
                int r = tempRight.Pop();
                if (r == val && !found)
                    found = true;
                else
                    helper.Push(r);
            }

            while (!helper.IsEmpty())
                tempRight.Push(helper.Pop());

            if (!found)
                return 0;
        }

        return tempRight.IsEmpty();
    }

    Stack operator+(const Stack& right)
    {
        Stack result(this->tos + right.tos);

        for(int i = 0; i < this->tos; i++)
            result.Push(arr[i]);

        for(int i = 0; i < right.tos; i++)
            result.Push(right.arr[i]);

        return result;
}



    int IsFull() { return tos == size; }
    int IsEmpty() { return tos == 0; }

    friend void ViewStack(Stack param);

    Stack Reverse()
    {
        Stack result(size);
        Stack temp = *this;

        while (!temp.IsEmpty())
        {
            result.Push(temp.Pop());
        }

        return result;
    }
};

void ViewStack(Stack param)
{
    for (int i = 0; i < param.tos; i++)
        cout << param.arr[i] << ",";
}

int Stack::counter = 0;

int main()
{
    Stack s1(10);
    s1.Push(10);
    s1.Push(20);
    s1.Push(30);
    s1.Push(40);
    s1.Push(50);
    s1.Push(60);
    s1.Push(70);

    cout << "Original: \n";
    ViewStack(s1);

    Stack s2 = s1.Reverse();

    cout << "\nReversed: \n";
    ViewStack(s2);



    Stack s3(10);
    s3.Push(1);
    s3.Push(2);
    s3.Push(3);
    s3.Push(3);

    Stack s4(10);
    s4.Push(3);
    s4.Push(1);
    s4.Push(2);
    s4.Push(3);

    cout << "\n\n\ns3 : ";
    ViewStack(s3);
    cout << "\ns4 : ";
    ViewStack(s4);

    if (s1 == s2)
        cout << "\nStacks are equal\n";
    else
        cout << "\nStacks are NOT equal\n";

    Stack s5 = s1+s4;
    cout << "\ns1+s4 : ";
    ViewStack(s5);

    return 0;
}
