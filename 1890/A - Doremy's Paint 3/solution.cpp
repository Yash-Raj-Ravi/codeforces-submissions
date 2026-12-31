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
        int n;
        cin>>n;
        vector<int> a(n);
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
 
    
        for(int i=0;i<n;i++)
        {
            mp[a[i]]++;
        }
    
        if(mp.size()>2) 
        {
            cout<<"No"<<endl;
        }
        else
        {
        int mn = INT_MAX;
        int mx = INT_MIN;
            for(auto it:mp)
            {
                mn = min(mn,it.second);
                mx = max(mx,it.second);
            }
 
        int diff = mx-mn;
 
        if(diff<=1) cout<<"Yes"<<endl;
        else cout << "No" << endl;
        }
 
       
    }
 
    return 0;
}