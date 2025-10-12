#include <iostream>
using namespace std;

int ages[10]{ 29,34,21,19,16,45,34,57,99,40 };

int main()
{
    cout << "Forwards" << endl;
    for (int i = 0; i < 10; i++)
    {
        cout << ages[i] << endl;
    }

    cout << endl;

    cout << "Backwards" << endl;
    for (int i = 9; i >= 0; i--)
    {
        cout << ages[i] << endl;
    }
}
