#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n,m;
        cin>>n>>m;
        vector<string> a(n);
        for(int i=0;i<n;i++){
         cin>>a[i];
        }
 
        sort(a.begin(), a.end(), [](string &x, string &y) {
         return count(x.begin(), x.end(), '#') < count(y.begin(), y.end(), '#');
        });
 
        bool valid = true;
        for(int row=1;row<n;row++){
            for(int col=0;col<m;col++){
                if(a[row-1][col]=='#' && a[row][col] =='.') {
                    valid = false;
                break;
            }
            }
        }
 
         if(valid) cout<<"Yes"<<"
";
         else cout<<"No"<<"
";
    }
 
    return 0;
}