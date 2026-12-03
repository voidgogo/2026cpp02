#include <vector>
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    vector<int> vec0(5);
    vector<int>::iterator iter;
    for (int i = 0; i < 5; i++)
    {        
        vec0[i] = i * i;  //vec.at(i) = i * i;
    }
    //vector<int> vec1 = vec0;  // operator overloading

    vector<int> vec1(7, 9);  // parameter constructor
    for(iter = vec1.begin() ; iter != vec1.end() ; ++iter)
    {
    cout << setw(3) << *iter;
    }
    cout << '\n' << vec1.size() << endl;
    return 0;
}