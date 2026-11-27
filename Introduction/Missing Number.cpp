#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, a; cin >> n;
    long long sum = 1LL * n * (n+1) / 2;
    n--;
    while(n--) {
        cin >> a;
        sum -= a;
    }
    cout << sum;
}