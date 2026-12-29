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
        int n,k;
        cin>>n>>k;
        vector<int> num(n);
        for(int i=0;i<n;i++) cin>>num[i];
        
        if(k>=2) cout<<"yes"<<endl;
 
        else{
            bool sorted = true;
            for(int i=0;i<n-1;i++)
            {
                if(num[i]>num[i+1]) {sorted = false; break;}
            }
            sorted?cout<<"yes"<<endl:cout<<"No"<<endl;
        }
        
 
    }
 
    return 0;
}