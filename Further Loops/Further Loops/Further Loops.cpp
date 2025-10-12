#include <iostream>
using namespace std;

int main()
{
    cout << "Enter the size of the array: " << endl;
    int size;
    cin >> size;

    int* array = new int[size];

    cout << "Enter your numbers: " << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> array[i];
    }

    for (int i = 0; i < size; i++)
    {
        cout << endl;

        if (array[i] % 2 == 0 ) { cout << array[i] << " Even"; }
        else { cout << array[i] << " Odd"; }

        bool prime = true;
        if (array[i] <= 1) { prime = false; }
        else 
        {
            for (int j = 2; j < array[i]; j++) 
            {
                if (array[i] % j == 0) {
                    prime = false;
                    break;
                }
            }
        }
        if (prime) {
            cout << " and Prime";
        }
    }
}