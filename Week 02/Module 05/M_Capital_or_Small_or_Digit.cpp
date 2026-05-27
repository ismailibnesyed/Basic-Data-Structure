#include<bits/stdc++.h>
using namespace std;

int main()
{
    char a;
    cin >> a ;
    int x = (int)a ;
    // cout << x ;
    if(x>64 && x< 91) cout << "ALPHA\nIS CAPITAL\n" ;
    else if(x>96 && x<123) cout << "ALPHA\nIS SMALL\n" ;
    else cout << "IS DIGIT\n" ;
    return 0;
}