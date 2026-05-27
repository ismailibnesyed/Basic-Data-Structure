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
    list<int> l = {1, 2, 3};
    list<int> l2;
    l2 = l; // most easiest
    // l2.assign(l.begin(),l.end());
    // l2.push_back(4);
    // l2.push_front(0);
    // l2.pop_back();
    // l2.pop_front();
    // cout << *next(l.end(),0) << endl;
    // cout << *next(l.begin(),0) << endl;
    // l2.insert(next(l2.begin(),2),100) ;
    // l2.insert(next(l2.begin(),2),l.begin(),l.end()) ;
    vector<int> v = {7, 8, 9};
    l2.insert(next(l2.begin(), 2), v.begin(), v.end());
    // l2.erase(next(l2.begin(),2),next(l2.begin(),4));
    replace(l2.begin(), l2.end(), 1, 100);
    auto it = find(l2.begin(), l2.end(), 200);
    if (it == l2.end())
    {
        cout << "Not found\n";
    }
    else
    {
        cout << "Found\n";
    }
    // for(int val:l2)
    // {
    //     cout << val << endl;
    // }
    return 0;
}