/*
|------------------------|
|                        |
|     Md                 |
|       Ismail           |
|         Hossain        |
|                        |
|------------------------|

*/
// Problems:

#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    list<int> l(10, 3);
    cout << l.size() << endl;
    // cout << *l.begin() ;
    for (auto it = l.begin(); it != l.end(); it++)
    {
        cout << *it << endl;
    }
    return 0;
}