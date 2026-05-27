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

class myStack
{
public:
    vector<int> v;

    void push(int val)
    {
        v.push_back(val); // O(1)
    }
    void pop()
    {
        v.pop_back(); // O(1)
    }
    int top()
    {
        return v.back(); // O(1)
    }
    int size()
    {
        return v.size(); // O(1)
    }
    bool empty()
    {
        return v.empty(); // O(1)
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    myStack st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40) ;
    if (!st.empty()) // if (st.empty() == false)
        st.pop();
    cout << st.size() << endl;
    cout << st.empty() << endl;
    // if (st.empty() == false)
    if (!st.empty())
        cout << st.top() << endl;
    return 0;
}