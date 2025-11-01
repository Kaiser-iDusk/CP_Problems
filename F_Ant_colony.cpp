#include <bits/stdc++.h>
using namespace std;

#define all(x) x.begin(), x.end()
#define int long long
#define vi vector<int>
#define pb push_back
#define fastio std::ios::sync_with_stdio(false); cin.tie(nullptr);

void build_gcd(vector<int>& seg, int node, int s, int e, vector<int>& nums){
    if(s == e){
        seg[node] = nums[s];
        return;
    }
    int mid = (s+e)>>1;
    build_gcd(seg, 2*node+1, s, mid, nums);
    build_gcd(seg, 2*node+2, mid+1, e, nums);
    seg[node]= __gcd(seg[2*node+1], seg[2*node+2]);
}

void build_min(vector<pair<int, int>>& seg, int node, int s, int e, vector<int>& nums){
    if(s == e){
        seg[node].first = nums[s];
        seg[node].second = 1;
        return;
    }
    int mid = (s+e)>>1;
    build_min(seg, 2*node+1, s, mid, nums);
    build_min(seg, 2*node+2, mid+1, e, nums);
    if(seg[2*node+1].first == seg[2*node+2].first){
        seg[node].first = seg[2*node+1].first;
        seg[node].second = seg[2*node+1].second + seg[2*node+2].second;
    }
    else if(seg[2*node+1].first < seg[2*node+2].first){
        seg[node].first = seg[2*node+1].first;
        seg[node].second = seg[2*node+1].second;
    }
    else{
        seg[node].first = seg[2*node+2].first;
        seg[node].second = seg[2*node+2].second;
    }
}

int query_gcd(vector<int>& seg, int node, int s, int e, int ql, int qr){
    if(ql<= s && e<= qr) return seg[node];
    if(qr< s || e< ql) return 0;
    int mid = (s+e)>>1;
    int l = query_gcd(seg, 2*node+1, s, mid, ql, qr);
    int r = query_gcd(seg, 2*node+2, mid+1, e, ql, qr);
    return __gcd(l, r);
}

pair<int, int> query_min(vector<pair<int, int>>& seg, int node, int s, int e, int ql, int qr){
    if(ql<= s && e<= qr) return seg[node];
    if(qr< s || e< ql) return {1e9, 0};
    int mid = (s+e)>>1;
    auto l = query_min(seg, 2*node+1, s, mid, ql, qr);
    auto r = query_min(seg, 2*node+2, mid+1, e, ql, qr);
    if(l.first == r.first) return {l.first, l.second + r.second};
    else if(l.first>r.first) return r;
    return l;
}

void solve(){
    int n;
    cin >> n;
    vi v(n);
    for(auto& i: v) cin >> i;
    int m;
    cin >> m;
    vi gcd_seg(4*n, 0);
    vector<pair<int, int>> min_seg(4*n, {1e10, 0});
    build_gcd(gcd_seg, 0, 0, n-1, v);
    build_min(min_seg, 0, 0, n-1, v);

    while(m--){
        int l, r;
        cin >> l >> r;
        l--; r--;
        int d = query_gcd(gcd_seg, 0, 0, n-1, l, r);
        auto mini = query_min(min_seg, 0, 0, n-1, l, r);
        // cout << d << ", " << mini.first << ", " << mini.second << "\n";
        if(d == mini.first){
            cout << ((r-l+1) - mini.second) << "\n";
        }
        else{
            cout << (r-l+1) << "\n";
        }
    }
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