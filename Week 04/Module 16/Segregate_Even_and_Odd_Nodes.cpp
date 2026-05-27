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
    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    vector<int> ve;
    vector<int> vo;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
            ve.push_back(arr[i]);
        else
            vo.push_back(arr[i]);
    }
    int sizeEven = ve.size();
    int sizeOdd = vo.size();
    for (int i = 0; i < sizeEven; i++)
        cout << ve[i] << " ";
    for (int j = 0; j < sizeOdd; j++)
        cout << vo[j] << " ";
    cout << endl;
    return 0;
}