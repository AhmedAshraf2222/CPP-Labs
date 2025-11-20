#include <iostream>

using namespace std;

int* getArray()
{
    static int arr[3] = {1, 2, 3};
    return arr;
}

int main()
{
    int* ptr = getArray();
    cout << ptr[0] << " " << ptr[1] << " " << ptr[2];
    return 0;
}
