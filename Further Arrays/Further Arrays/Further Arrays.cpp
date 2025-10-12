#include <iostream>
using namespace std;

int main()
{
    // Create Maze
	const int rows = 8;
	const int cols = 8;

    char maze[rows][cols]
    {
        { 'W','W','W','W','W','W','W','W' },
        { 'W','P',' ',' ','W',' ',' ','W' },
        { 'W',' ','W',' ','W',' ','W','W' },
        { 'W',' ','W',' ',' ',' ',' ','W' },
        { 'W',' ',' ','W','W','W',' ','W' },
        { 'W','W',' ',' ',' ','W',' ','W' },
        { 'W',' ',' ','W',' ',' ',' ','W' },
        { 'W','W','W','W','W','W','W','W' }
    };

    // Output Maze
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << maze[i][j] << " ";
        }
        cout << endl;
    }
}
