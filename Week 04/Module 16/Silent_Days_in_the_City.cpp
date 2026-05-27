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
    int n;
    cin >> n;
    vector<int> v;
    while (n--)
    {
        int x;
        cin >> x;
        v.push_back(x);
    }
    sort(v.begin(), v.end());

    for (int i = 0; i < v.size(); i++)
        cout << v[i] << " ";
    cout << endl;
    int q;
    cin >> q;
    while (q--)
    {
        int x, y;
        cin >> x >> y;
        v.insert(v.begin() + x, 1, y);
    }
    for (int i = 0; i < v.size(); i++)
        cout << v[i] << " ";
    return 0;
}