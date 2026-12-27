#include <bits/stdc++.h>
using namespace std;
 
void build(int node, int l, int r, vector<long long>& a,
           vector<long long>& mn, vector<long long>& mx) {
 
    if(l == r) {
        mn[node] = mx[node] = a[l];
        return;
    }
 
    int mid = (l+r)/2;
 
    build(2*node, l, mid, a, mn, mx);
    build(2*node+1, mid+1, r, a, mn, mx);
 
    mn[node] = min(mn[2*node], mn[2*node+1]);
    mx[node] = max(mx[2*node], mx[2*node+1]);
}
 
void update(int node, int l, int r, int p, long long v,
            vector<long long>& a, vector<long long>& mn,
            vector<long long>& mx) {
 
    if(l == r) {
        a[p] = v;
        mn[node] = mx[node] = v;
        return;
    }
 
    int mid = (l+r)/2;
 
    if(p <= mid)
        update(2*node, l, mid, p, v, a, mn, mx);
    else
        update(2*node+1, mid+1, r, p, v, a, mn, mx);
 
    mn[node] = min(mn[2*node], mn[2*node+1]);
    mx[node] = max(mx[2*node], mx[2*node+1]);
}
 
int findGE(int node, int l, int r, long long x,
           vector<long long>& mx) {
 
    if(mx[node] < x)
        return -1;
 
    if(l == r)
        return l;
 
    int mid = (l+r)/2;
 
    int ans = findGE(2*node, l, mid, x, mx);
 
    if(ans != -1)
        return ans;
 
    return findGE(2*node+1, mid+1, r, x, mx);
}
 
int findLE(int node, int l, int r, long long x,
           vector<long long>& mn) {
 
    if(mn[node] > x)
        return -1;
 
    if(l == r)
        return l;
 
    int mid = (l+r)/2;
 
    int ans = findLE(2*node, l, mid, x, mn);
 
    if(ans != -1)
        return ans;
 
    return findLE(2*node+1, mid+1, r, x, mn);
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while(t--) {
 
        int n, q;
        cin >> n >> q;
 
        vector<long long> a(n);
 
        for(int i = 0; i < n; i++)
            cin >> a[i];
 
        vector<long long> mn(4*n), mx(4*n);
 
        build(1, 0, n-1, a, mn, mx);
 
        for(int i = 0; i < q; i++) {
 
            int type;
            cin >> type;
 
            if(type == 1) {
 
                int p;
                long long v;
                cin >> p >> v;
 
                update(1, 0, n-1, p-1, v, a, mn, mx);
 
            }
            else {
 
                long long x;
                cin >> x;
 
                if(a[0] == x) {
                    cout << 1 << "
";
                }
                else if(a[0] < x) {
 
                    int idx = findGE(1, 0, n-1, x, mx);
 
                    cout << idx << "
";
                }
                else {
 
                    int idx = findLE(1, 0, n-1, x, mn);
 
                    cout << idx << "
";
                }
            }
        }
    }
 
    return 0;
}