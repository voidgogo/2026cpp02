#include <list>
#include <iostream>
using namespace std;

int main()
{
    list<int> lst;
    //list<int> lst(5);  // 5개의 공간에 초기값 0을 할당 하고 시작
    int value;

    for (int i = 0; i < 5; i++)
    {
        //lst.at(i+1);  // vector와 deque만 지원
        //lst[i] = i + 1;  // vector와 deque만 지원
        lst.push_back(i + 1);
    }
    //list<int>::iterator iter1;    
    //for (iter1 = lst.begin(); iter1 != lst.end(); iter1++)
    for (auto iter1 = lst.begin(); iter1 != lst.end(); iter1++)
    {
        cout << *iter1 << "  ";
    }
    cout << endl;
    //list<int>::reverse_iterator iter2;
    //for (iter2 = lst.rbegin(); iter2 != lst.rend(); iter2++)
    for (list<int>::reverse_iterator iter2 = lst.rbegin(); iter2 != lst.rend(); iter2++)
    {
        cout << *iter2 << "  ";
    }
    return 0;
}