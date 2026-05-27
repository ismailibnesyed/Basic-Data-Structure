#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, t;
    cin >> n >> t ;
    int v[n];
    for(int i = 0; i<n; i++) cin >> v[i] ;
    sort(v,v+n);
    while(t--)
    {
        int val;
        cin >> val ;
        int flag = 0 ;
        int l = 0;
        int r = n-1 ; 
        while(l<=r)
        {
            int mid = (l+r)/2 ;
            if(val < v[mid]) r = mid - 1 ;
            else if(val > v[mid]) l = mid + 1 ;
            else 
            {
                flag = 1 ;
                break ;
            }
        }
        if(flag == 1) cout << "found\n" ;
        else cout << "not found\n" ;
    }
    return 0;
}
