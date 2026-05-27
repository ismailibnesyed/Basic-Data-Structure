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
    set<int> s;
    int n;
    cin >> n;
    while (n--)
    {
        int val;
        cin >> val;
        s.insert(val);
    }
    for (auto it = s.begin(); it != s.end(); it++)
    {
        cout << *it << endl;
    }
    if (s.count(4))
        cout << "ache";
    else
        cout << "nai";
    cout << endl;
    return 0;
}