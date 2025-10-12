#include <iostream>
using namespace std;

const int numOfModules = 6;
float results[numOfModules];
float sum;
bool passed = true;

int main()
{
    for (int i = 0; i < numOfModules; i++)
    {
        cout << "Input result " << (i + 1) << ": ";
        cin >> results[i];
        sum += results[i];
        if (results[i] < 40)
        {
            passed = false;
        }
    }
    
    float average = sum / numOfModules;

    if (average >= 85) { cout << average << " Is an A*"; }
    else if (average >= 70) { cout << average << " Is an A"; }
    else if (average >= 60) { cout << average << " Is a B"; }
    else if (average >= 50) { cout << average << " Is a C"; }
    else if (average >= 40) { cout << average << " Is an D"; }
    else if (average >= 30) { cout << average << " Is a E"; }
    else if (average >= 0) { cout << average << " Is a F"; }

    cout << endl;

    if (average >= 40 && passed)
    {
        cout << "Result: Pass" << endl;
    }
    else
    {
        cout << "Result: Fail" << endl;
    }
}