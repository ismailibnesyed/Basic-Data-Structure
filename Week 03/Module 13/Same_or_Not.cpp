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
    int n, m;
    cin >> n >> m;
    if (n != m)
        cout << "NO\n";
    else
    {
        stack<int> s;
        queue<int> q;
        while (n--)
        {
            int x;
            cin >> x;
            s.push(x);
        }
        while (m--)
        {
            int y;
            cin >> y;
            q.push(y);
        }
        bool same = true;
        while (!s.empty())
        {
            int sVal = s.top();
            int qVal = q.front();
            if (sVal != qVal)
                same = false;
            s.pop();
            q.pop();
        }
        if (same == true)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}