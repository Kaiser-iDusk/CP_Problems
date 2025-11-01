#include <bits/stdc++.h>
using namespace std;

#define all(x) x.begin(), x.end()
#define int long long
#define vi vector<int>
#define pb push_back
#define fastio std::ios::sync_with_stdio(false); cin.tie(nullptr);

int query(vector<int>& seg, int node, int s, int e, int ql, int qr){
    if(ql<= s && e<= qr) return seg[node];
    if(qr< s || e< ql) return 0;
    int mid = (s+e)>>1;
    int l = query(seg, 2*node+1, s, mid, ql, qr);
    int r = query(seg, 2*node+2, mid+1, e, ql, qr);
    return l+r;
}

void update(vector<int>& seg, int idx, int val, int node, int s, int e){
    if(s == e){
        seg[node] += val;
        return;
    }
    int mid = (s+e)>>1;
    if(mid >= idx){
        update(seg, idx, val, 2*node+1, s, mid);
    }
    else{
        update(seg, idx, val, 2*node+2, mid+1, e);
    }
    seg[node] = seg[2*node+1] + seg[2*node+2];
}

void solve(){
    int n;
    cin >> n;
    vi v(n, 0);
    vector<pair<int, int>> vv(n);
    for(int i = 0; i< n; i++){
        cin >> v[i];
        vv[i].first = v[i];
        vv[i].second = i;
    }
    sort(all(vv));
    for(int i = 0; i< n; i++) v[vv[i].second] = i;
    
    vi seg(4*n, 0), seg2(4*n, 0), lg(n, 0), sm(n, 0);
    for(int i = 0; i< n; i++){
        lg[i] = query(seg, 0, 0, n-1, v[i]+1, n-1);
        update(seg, v[i], 1, 0, 0, n-1);
    }
    for(int i = n-1; i>= 0; i--){
        sm[i] = query(seg2, 0, 0, n-1, 0, v[i]-1);
        update(seg2, v[i], 1, 0, 0, n-1);
    }
    int ans = 0;
    for(int i = 0; i< n; i++){
        ans += lg[i]*sm[i];
    }
    cout << ans << "\n";
}

int32_t main() {
    fastio;
 
    int _ = 1;
    // cin >> _;

    while(_--){
        solve();
    }

    return 0;
}