#include <iostream>
using namespace std;

int main()
{
    int array[20];

    for (int i = 0; i < 20; i++)
    {
        array[i] = i * i;
    }

    cout << "Forwards:" << endl;
    for (int i = 0; i < 20; i++)
    {
        cout << array[i] << endl;
    }

    cout << "Backwards:" << endl;
    for (int i = 19; i >= 0; i--)
    {
        cout << array[i] << endl;
    }
}