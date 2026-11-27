#include<bits/stdc++.h>
using namespace std;

int main() {
    int count, maxCount;
    count = maxCount = 1;
    string s; cin >> s;
    for(int i = 1; i < s.size(); i++) {
        if(s[i] == s[i-1]) count++;
        else {
            maxCount = max(count, maxCount);
            count = 1;
        }
    }
    maxCount = max(count, maxCount);
    cout << maxCount; 
}