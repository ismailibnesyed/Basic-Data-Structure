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
    string s;
    getline(cin, s);
    stringstream ss(s);
    string word;
    map<string, int> mp;
    while (ss >> word)
        mp[word]++;
    // cout << word << endl ;
    for (auto it = mp.begin(); it != mp.end(); it++)
        cout << it->first << " = " << it->second << endl;
    return 0;
}