#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    // your code
    int t;
    cin>>t;
    while(t--)
    {
       long long n,k;
        cin>>n>>k;
      
 
        if(n%2==0 || (k<=n && k%2==1)) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
    }
 
    return 0;
}