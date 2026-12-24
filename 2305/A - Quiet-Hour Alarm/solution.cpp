#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        long long a,d,l,r,k;
        cin >> a >> d >> l >> r >> k;
 
        if(a > r) {
            cout << a + (k-1)*d << "
";
        }
        else if(a >= l && a <= r) {
            cout << r+1 + (k-1)*d << "
";
        }
        else {
            long long n = (l-a+d-1)/d;
            long long x = a+n*d;
 
            if(x > r) {
                cout << a+(k-1)*d << "
";
            }
            else {
                if(k <= n) {
                    cout << a+(k-1)*d << "
";
                }
                else {
                    cout << r+1+(k-n-1)*d << "
";
                }
            }
        }
    }
 
    return 0;
}