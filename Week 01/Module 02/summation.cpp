#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n ; // 
    int t ;
    cin >> n >> t;
    vector<long long int> arr(n+1) ;
    vector<long long int> preArr(n+1) ;
    for(int i=1; i<=n; i++) cin >> arr[i] ;
    preArr[1]=arr[1] ;
    for(int i=2; i<=n; i++)
    {
        preArr[i] = arr[i] + preArr[i-1] ;
    }
    // for(int i=1; i<=n; i++) cout << preArr[i] << " ";
    while(t--)
    {
        int l, r;
        cin >> l >> r ;
        // int sum = arr[l] ;
        // for(int i=l+1; i<=r ; i++) sum = sum + arr[i] ;
        // cout << sum << endl;
        long long int sum ;
        if (l==r)
        {
            sum = preArr[l] ;
        } else 
        {
            sum = preArr[r] - preArr[l-1];
        } 
        cout << sum << endl ;
    }
    return 0;
}