/*******************************************************
* Author      : SHIRSENDU
* Handle      : _omynous
*******************************************************/
 
#include<bits/stdc++.h>
using namespace std;
 
#define int long long
#define vi vector<int>
#define pb push_back
#define CODE_BY_OMYNOUS std::ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) x.begin(), x.end()
 
const int mod = 1e9+7;

class SegTree{
    vi seg;
    int N;
public:
    SegTree(int n){
        N = n;
        seg.resize((n<<2), 0);
    }
    void build(int nd, int s, int e, vi & nums){
        if(s == e){
            seg[nd] = nums[s];
            return;
        }
        int mid = (s+e)>>1;
        build((nd<<1)+1, s, mid, nums);
        build((nd<<1)+2, mid+1, e, nums);
        seg[nd] = max(seg[(nd<<1)+1], seg[(nd<<1)+2]);
    }
    void update(int nd, int s, int e, int idx, int val){
        if(s == e){
            seg[nd] = max(seg[nd], val);
            return;
        }
        int mid = (s+e)>>1;
        if(idx<=mid) update((nd<<1)+1, s, mid, idx, val);
        else update((nd<<1)+2, mid+1, e, idx, val);
        seg[nd] = max(seg[(nd<<1)+1], seg[(nd<<1)+2]);
    }
    int query(int nd, int s, int e, int ql, int qr){
        if(ql <= s && e <= qr) return seg[nd];
        if(s > qr || e < ql) return 0;
        int mid = (s+e)>>1;
        int l = query((nd<<1)+1, s, mid, ql, qr);
        int r = query((nd<<1)+2, mid+1, e, ql, qr);
        return max(l, r);
    }
};
 
void omynous(){
    int n;
    cin >> n;
    vi h(n, 0), a(n, 0);
    for(auto& i: h) cin >> i;
    for(auto& i: a) cin >> i;
    int maxh = *max_element(all(h));
    vi dp(maxh+1, 0);
    SegTree st(maxh+2);
    dp[h[0]] = a[0];
    st.build(0, 0, maxh, dp);
    for(int i = 1; i< n; i++){
        int prev = st.query(0, 0, maxh, 0, h[i]-1);
        int val = prev + a[i];
        st.update(0, 0, maxh, h[i], val);
    }
    int ans = st.query(0, 0, maxh, 0, maxh);
    cout << ans << "\n";
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int _ = 1;
    // cin >> _;
    while(_--){
        omynous();
    }
    return 0;
}