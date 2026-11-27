#include<bits/stdc++.h>
using namespace std;

void solve() {
     long long n, a; cin >> n >> a;
     long long moves = 0;
     long long level = a;
     n--;
     while(n--) {
         cin >> a;
         if(a < level) {
             moves += level-a;
         } else {
             level = a;
         }
     }
     cout << moves;
}

int main() {
    solve();
}