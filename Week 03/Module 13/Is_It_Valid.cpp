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

bool is_Valid(string s)
{
    stack<char> st;
    for (char c : s)
    {
        if (!st.empty())
        {
            if ((c == '0' && st.top() == '1') || (c == '1' && st.top() == '0'))
            {
                st.pop();
                continue;
            }
        }
        st.push(c);
    }
    return st.empty();
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        bool valid = is_Valid(s);
        if (valid == true)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}
