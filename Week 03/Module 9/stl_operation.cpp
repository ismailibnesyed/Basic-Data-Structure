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
    list<int> l = {1,2,3,4,10,5,6,7,3,3};
    // l.remove(3);
    l.sort();
    // l.sort(greater<int>());
    // l.unique();
    l.reverse();
    for(int val:l)
    {
        cout << val << endl;
    }

    return 0;
}