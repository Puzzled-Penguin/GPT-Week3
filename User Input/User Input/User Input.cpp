#include <iostream>
using namespace std;

float input1, input2;
char operation;

int main()
{
    cout << "Input first number: " << endl;
    cin >> input1;
    cout << "Input second number: " << endl;
    cin >> input2;

    do
    {
        cout << "" << endl;
        cout << "Operation Menu" << endl;
        cout << "1 - Add" << endl;
        cout << "2 - Multiply" << endl;
        cout << "3 - Divide" << endl;
        cout << "Q - Exit" << endl;
        cout << "Enter an operation: " << endl;
        cin >> operation;

        switch (operation)
        {
        case '1': 
            cout << "Result = " << input1 + input2 << endl;
            break;

        case '2': 
            cout << "Result = " << input1 * input2 << endl;
            break;

        case '3': 
            cout << "Result = " << input1 / input2 << endl;
            break;

        case 'Q':
        case 'q':
            cout << "Exiting The Program " << endl;
            break;

        default: cout << "Invalid Operation" << endl;

        }
    } 
    while (operation != 'Q' && operation != 'q');
}