/*******************************************************
* Author      : SHIRSENDU
* Handle      : omynous_
*******************************************************/
 
#include<bits/stdc++.h>
using namespace std;
 
#define int long long
#define vi vector<int>
#define pb push_back
#define CODE_BY_OMYNOUS std::ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) x.begin(), x.end()
 
const int mod = 1e9+7;
 
struct SegTree{
    vi seg;
    vi lazy;
    int N;

    SegTree(int n){
        N = n;
        seg.resize((n<<2), 0);
        lazy.resize((n<<2), 0);
    }
    void build(int nd, int s, int e, vi& nums){
        if(s > e) return;
        if(s == e){
            seg[nd] = nums[s];
            return;
        }
        int mid = (s+e)>>1;
        build((nd<<1)+1, s, mid, nums);
        build((nd<<1)+2, mid+1, e, nums);
        seg[nd] = seg[2*nd+1] + seg[2*nd+2];
    }
    void pushDown(int nd, int s, int e){
        if(lazy[nd] != 0) {
        seg[nd] += lazy[nd] * (e - s + 1);
        if(s <= e) { 
            lazy[2*nd+1] += lazy[nd];
            lazy[2*nd+2] += lazy[nd];
        }
        lazy[nd] = 0;
    }
    }
    void update(int nd, int s, int e, int ql, int qr, int val){
        pushDown(nd, s, e);

        if(e < ql || qr < s) return;
        if(ql <= s && e <= qr){
            lazy[nd] += val;
            pushDown(nd, s, e);
            return;
        }

        int mid = (s+e) >> 1;
        update(2*nd+1, s, mid, ql, qr, val);
        update(2*nd+2, mid+1, e, ql, qr, val);
        seg[nd] = seg[2*nd+1] + seg[2*nd+2];
    }
    int query(int nd, int s, int e, int ql, int qr){
        pushDown(nd, s, e);

        if(e < ql || qr < s) return 0;
        if(ql <= s && e <= qr) return seg[nd];

        int mid = (s+e) >> 1;
        return query(2*nd+1, s, mid, ql, qr)
            + query(2*nd+2, mid+1, e, ql, qr);
    }
    int walk(int nd, int s, int e, int idx){
        pushDown(nd, s, e);
        if(s == e) return seg[nd];
        int mid = (s+e) >> 1;
        if(idx <= mid) return walk(2*nd+1, s, mid, idx);
        else return walk(2*nd+2, mid+1, e, idx);
    }
};

void omynous(){
    int n, q;
    cin >> n >> q;
    vi arr(n);
    for(auto& it: arr) cin >> it;
    SegTree st(n+1);
    st.build(0, 0, n-1, arr);

    while(q--){
        int md;
        cin >> md;
        if(md == 1){
            int l, r, v;
            cin >> l >> r >> v;
            --l, --r;
            st.update(0, 0, n-1, l, r, v);
        }
        else{
            int id;
            cin >> id;
            --id;
            cout << st.walk(0, 0, n-1, id);
            cout << "\n";
        }
    }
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

