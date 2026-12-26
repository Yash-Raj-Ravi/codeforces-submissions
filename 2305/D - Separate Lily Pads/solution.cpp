#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while(t--) {
        int n;
        cin >> n;
 
        map<long long, long long> freq;
 
        for(int i = 0; i < n; i++) {
            long long x;
            cin >> x;
            freq[x]++;
        }
 
        long long ans = 0;
 
        while(!freq.empty()) {
            auto it = freq.begin();
 
            long long x = it->first;
            long long cnt = it->second;
 
            freq.erase(it);
 
            if(cnt > 1) {
                ans += cnt - 1;
 
                long long jump = x & -x;
 
                freq[x + jump] += cnt - 1;
            }
        }
 
        cout << ans << '
';
    }
 
    return 0;
}