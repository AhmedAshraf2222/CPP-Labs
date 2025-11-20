#include <iostream>
using namespace std;

class Queue {
private:
    int first;
    int last;
    int size;
    int count;
    int *arr;

public:
    Queue(int _size = 5) {
        first = 0;
        last = 0;
        count = 0;
        size = _size;
        arr = new int[size];
    }
    ~Queue() {
        delete[] arr;
    }

    void Enqueue(int value) {
        if(!IsFull()) {
            arr[last] = value;
            last = (last + 1) % size;
            count++;
        } else {
            cout << "\nQueue is Full";
        }
    }

    int Dequeue() {
        if(!IsEmpty()) {
            int result = arr[first];
            first = (first + 1) % size;
            count--;
            return result;
        } else {
            cout << "\nQueue is Empty!!!";
            return -1;
        }
    }

    bool IsFull() { return count == size; }
    bool IsEmpty() { return count == 0; }

    friend void ViewQueue(const Queue &q);
};

void ViewQueue(const Queue &q) {
    int i = q.first;
    int c = q.count;
    while(c--) {
        cout << q.arr[i] << ",";
        i = (i + 1) % q.size;
    }
}

int main() {
    Queue q1(3);

    q1.Enqueue(10);
    q1.Enqueue(20);
    q1.Enqueue(30);
    ViewQueue(q1);

    q1.Dequeue();
    q1.Dequeue();
    q1.Enqueue(70);
    cout << "\nAfter Dequeue and Enqueue:\n";
    ViewQueue(q1);

    return 0;
}
