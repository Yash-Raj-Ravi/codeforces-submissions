#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n, m;
        cin >> n >> m;
 
        int x, y;
        cin >> x >> y;
 
 
        if (x == 1 || x == n || y == 1 || y == m) {
            cout << "Alice" << '
';
        }
        else if ((n * m) % 2 == 0) {
            cout << "Alice" << '
';
        }
        else {
            cout << "Bob" << '
';
        }
 
    }
 
    return 0;
}