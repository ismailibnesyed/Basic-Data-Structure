#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n ;
    int ar[n];
    for(int i=1; i<n; i++)
    {
        // input the value by reversing
        cin >> ar[i];
    }
    int maximum = ar[0];
    for(int i=1; i<n; i++)
    {
        if(maximum < ar[i]) 
        {
            maximum = ar[i];
        } 
    }
    cout << maximum << endl ;
    return 0;
}