#include <vector>
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    vector<int> vec(5);
    vector<int>::iterator iter;
    for (int i = 0; i < 5; i++)
    {
        //vec.at(i) = i * i;
        vec[i] = i * i;
    }
    for(iter = vec.begin() ; iter != vec.end() ; ++iter)
    {
    cout << setw(3) << *iter;
    }
    cout << endl;
    return 0;
}