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


#include<bits/stdc++.h>
using namespace std;

void rec(int i, int n)
{
    if(n<i) return ;
    rec(i+1,n);
    cout << i << endl;
}

int main()
{
    rec(1,5);
    return 0;
}