#include <bits/stdc++.h>
using namespace std;

int main() {
    list<string> address;
    string s;

    // Read address list
    while (cin >> s && s != "end") {
        address.push_back(s);
    }

    int Q;
    cin >> Q;
    cin.ignore();

    auto cur = address.begin() ;

    while (Q--) {
        string cmd;
        cin >> cmd ;

        if(cmd == "visit") {
            string add;
            cin >> add;

            auto it = find(address.begin(), address.end(), add) ;

            if(it != address.end()) {
                cur = it;
                cout << *cur << endl;
            } else {
                cout << "Not Available\n" ;
            }
        }
        else if (cmd == "next") {
            auto tmp = cur;
            tmp ++;
            if(tmp != address.end()) {
                cur = tmp ;
                cout << *cur << endl ;
            } else {
                cout << "Not Available\n" ;
            }
        }
        else if (cmd == "prev") {
            if(cur != address.begin()) {
                cur --;
                cout << *cur << endl;
            } else {
                cout << "Not Available\n" ;
            }
        }
    }
    return 0;
}
