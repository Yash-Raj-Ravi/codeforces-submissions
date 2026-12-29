#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin>>n;
        vector<int> a(n);
        vector<bool> avl(n,true);
        int cnt = 0;
        for(int i=0;i<n;i++) cin>>a[i];
 
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                for(int k=1;k<n;k++){
                if(avl[k] && a[i]+a[j]==a[k]){
                    cnt++;
                    avl[k] = false;
                }
                }
            }
        }
    cout<<cnt<<"
";
 
    }
 
    return 0;
}