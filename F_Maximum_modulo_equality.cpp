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
    int N;

    SegTree(int n){
        N = n;
        seg.resize((n<<2), 0);
    }
    void build(vi& nums, int nd, int s, int e){
        if(s > e) return;
        if(s == e){
            seg[nd] = nums[s];
            return;
        }
        int mid = (s+e)>>1;
        build(nums, 2*nd+1, s, mid);
        build(nums, 2*nd+2, mid+1, e);
        seg[nd] = __gcd(seg[2*nd+1], seg[2*nd+2]);
    }
    int query(int nd, int s, int e, int ql, int qr){
        if(ql <= s && e <= qr) return seg[nd];
        if(s > qr || e < ql) return 0;
        int mid = (s+e)>>1;
        int l = query(2*nd+1, s, mid, ql, qr);
        int r = query(2*nd+2, mid+1, e, ql, qr);
        return __gcd(l, r);
    }
};

void omynous(){
    int n, q;
    cin >> n >> q;
    vi arr(n);
    for(auto& it: arr) cin >> it;
    vi diff;
    for(int i = 0; i< n-1; i++) diff.pb(abs(arr[i]-arr[i+1]));
    SegTree st(n);
    st.build(diff, 0, 0, n-2);
    while(q--){
        int l, r;
        cin >> l >> r;
        --l, --r;
        if(l == r){
            cout << "0 ";
        }
        else if(n == 1) {
            cout << "0 ";
        }
        else{
            int val = st.query(0, 0, n-2, l, r-1);
            cout << val << " ";
        }
    }
    cout << "\n";
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int _ = 1;
    cin >> _;
    while(_--){
        omynous();
    }
    return 0;
}