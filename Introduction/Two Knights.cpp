#include<bits/stdc++.h>
using namespace std;

void solve() {
    long long n; cin >> n;
    cout << "0\n";
    for(long long k = 2; k <=n; k++){
        if(k == 2) {
            cout << "6\n";
            continue;
        }
        else if(k == 3) {
            cout << "28\n";
            continue;
        }
        long long size = k*k;
        long long perms = size*(size-1)/2;
        long long remove = 8;
        remove += 4*4*(k-4);
        remove += 8*(k-4)*(k-4);
        remove += 24;
        remove += 16;
        remove += 6*4*(k-4);
        remove /= 2;
        perms -= remove;
        cout << perms << "\n";
    }
}

int main() {
    solve();
}