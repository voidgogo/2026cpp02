#include <vector>
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int rows = 10;
    int cols = 10;
    vector<vector<int>> table(rows, vector <int>(cols));

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            table[i].at(j) = i * j;
        }
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << setw(4) << table[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}