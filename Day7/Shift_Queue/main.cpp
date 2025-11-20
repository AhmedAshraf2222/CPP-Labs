#include <iostream>

using namespace std;

class Queue
{
    private:
    int first;
    int last;
    int size;
    int *arr;

    public:
    Queue()
    {
        first = 0 ;
        last = 0;
        size = 5;
        arr = new int[size];
    }
    Queue(int _size)
    {
        first = 0;
        last = 0;
        size = _size;
        arr = new int[size];
    }
    ~Queue()
    {
        delete[] arr;
    }


    void Enqueue(int value)
    {
        if(!IsFull())
        {
            arr[last] = value;
            last++;
        }
        else
        {
            cout<<"\nQueue is Full";
        }
    }


    int Dequeue()
    {
        int result = -1234;
        if(!IsEmpty())
        {
            result = arr[first];
            for(int i = 0; i <last ; i++)
            {
                arr[i] = arr[i+1];
            }
            last--;
        }
        else
        {
            cout<<"\nQueue is Empty !!!";
        }
        return result;
    }



    int IsFull(){return last == size;}
    int IsEmpty(){return last == first;}

friend void ViewQueu(const Queue &param);
};

void ViewQueu(const Queue &param)
{
    for(int i = 0 ; i < param.last ; i++)
    {
        cout << param.arr[i] << ",";
    }
}



int main()
{
    Queue q1(10);

    q1.Enqueue(10);
    q1.Enqueue(20);
    q1.Enqueue(30);
    q1.Enqueue(40);
    q1.Enqueue(50);
    ViewQueu(q1);


    q1.Dequeue();
    q1.Dequeue();
    q1.Dequeue();
    cout<<"\nafter Dequeue \n";
    ViewQueu(q1);




    return 0;
}
