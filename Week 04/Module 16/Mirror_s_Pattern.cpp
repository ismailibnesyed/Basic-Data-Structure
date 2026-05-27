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
    if (n == 0)
    {
        cout << n << endl;
        return 0;
    }
    for (int i = 1; i <= n; i++)
        cout << i;
    cout << endl;
    for (int i = 2, j = n - 1; i <= n - 1; i++, j--)
    {
        cout << i;
        int gaps = n - 2;
        while (gaps--)
            cout << " ";
        cout << j << endl;
    }
    if (n > 1)
    {
        for (int i = n; i > 0; i--)
            cout << i;
    }
    cout << endl;

    return 0;
}