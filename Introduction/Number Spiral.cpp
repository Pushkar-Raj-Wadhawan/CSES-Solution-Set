#include<bits/stdc++.h>
using namespace std;

void solve() {
    long long r, c; cin >> r >> c;
    if(r >= c) {
        if(r & 1) {
            long long num = (r-1)*(r-1) + c;
            cout << num << "\n"; return;
        }
        else {
            long long num = r*r - c + 1;
            cout << num << "\n"; return;
        }
    }
    else {
        if(c & 1) {
            long long num = c*c - r + 1;
            cout << num << "\n"; return;
        }
        else {
            long long num = (c-1)*(c-1) + r;
            cout << num << "\n"; return;            
        }
    }
    
}

int main() {
    int T; cin >> T;
    while (T--)
        solve();
}