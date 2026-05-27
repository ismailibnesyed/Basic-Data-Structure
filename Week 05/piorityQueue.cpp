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
    // ---------------Maximum in top
    /*
    priority_queue<int> pq;
    pq.push(10);
    pq.push(20);
    pq.push(30);
    cout << pq.top() << endl;
    cout << pq.size() << endl;
    pq.pop();
    cout << pq.top() << endl;
    cout << pq.empty() << endl;
    pq.push(100) ;
    cout << pq.top() << endl;    
    */

    // Minimum in top
    // /*
    priority_queue<int, vector<int>,greater<int>> pq;
    pq.push(10);
    pq.push(20);
    pq.push(30);
    cout << pq.top() << endl;
    cout << pq.size() << endl;
    pq.pop();
    cout << pq.top() << endl;
    cout << pq.empty() << endl;
    pq.push(100) ;
    cout << pq.top() << endl;
    // */
    return 0;
}