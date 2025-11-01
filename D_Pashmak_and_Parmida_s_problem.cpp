#include <bits/stdc++.h>
using namespace std;

#define all(x) x.begin(), x.end()
#define int long long
#define vi vector<int>
#define pb push_back
#define fastio std::ios::sync_with_stdio(false); cin.tie(nullptr);

int _query(vector<int>& l, int x, int s, int e){
    if(s == e){
        if(l[s] > x) return 1;
        return 0;
    }
    int mid = (s + e) >> 1;
    int lv = _query(l, x, s, mid);
    int rv = _query(l, x, mid+1, e);
    return lv+rv; 
}

class SegTree{
    int N;
    vi tree;
public:
    SegTree(int n){
        N = 4*n;
        tree.resize(N, 0);
    }
    int query(int l, int r, int node, int ql, int qr){
        if(r<ql || l>qr) return 0;
        if(ql<=l && r<=qr) return tree[node];
        int mid = (l+e)>>1;
        return query(l, mid, 2*node+1, ql, qr) + query(mid+1, r, 2*node+2, ql, qr);
    }
}

void solve(){
    int n;
    cin >> n;
    vi v(n);
    for(auto& i : v) cin >> i;
    unordered_map<int, int> mp1, mp2;
    vi l(n, 0), r(n, 0);
    for(int i = 0; i< n; i++){
        mp1[v[i]]++;
        l[i] = mp1[v[i]];
    }
    for(int i = n-1; i>= 0; i--){
        mp2[v[i]]++;
        r[i] = mp2[v[i]];
    }
    int maxf = *max_element(all(l));
    SegTree st(maxf);
    int ans = 0;
    for(int i = n-2; i>= 0; i--){
        if(l[i]>1){
            ans += st.query(0, n-1)
        }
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