#include <iostream>
using namespace std;

int main()
{
    const int size = 12;
    int array[size] = {10,9,8,7,6,5};

    cout << "Array before mirroring:" << endl;
    for (int i = 0; i < size/2; i++)
    {
        cout << array[i] << endl;
    }

    // Mirror
    for (int i = 0; i < size / 2; i++)
    {
        array[size - 1 - i] = array[i];
    }

    cout << "Array after mirroring:" << endl;
    for (int i = 0; i < size; i++)
    {
        cout << array[i] << endl;
    }
}