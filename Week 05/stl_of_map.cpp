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
    map<string, int> mp; 
    mp["tamim"] = 2;
    mp["sadia"] = 4;
    mp["hamim"] = 0;
    for (auto it = mp.begin(); it != mp.end(); it++)
    {
        cout << it->first << " " << it->second << endl;
    }
    if (mp.count("hamim"))
        cout << "ache" << endl;
    else
        cout << "nai\n";
    return 0;
}