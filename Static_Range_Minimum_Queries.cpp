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
        seg.resize((n<<2), 1e18);
    }
    void build(vector<int>& nums, int nd, int s, int e){
        if(s == e){
            seg[nd] = nums[s];
            return;
        }
        int mid = (s + e) >> 1;
        build(nums, (nd<<1)+1, s, mid);
        build(nums, (nd<<1)+2, mid+1, e);
        seg[nd] = min(seg[(nd<<1)+1], seg[(nd<<1)+2]);
    }
    int query(int nd, int s, int e, int ql, int qr){
        if(ql<= s && e<= qr) return seg[nd];
        if(s > qr || e < ql) return 1e18;
        int mid = (s+e)>>1;
        auto l = query((nd<<1)+1, s, mid, ql, qr);
        auto r = query((nd<<1)+2, mid+1, e, ql, qr);
        return min(l, r);
    }
};

void omynous(){
    int n, q;
    cin >> n >> q;
    vi v(n, 0);
    for(auto& i: v) cin >> i;
    SegTree st(n+1);
    st.build(v, 0, 0, n-1);

    while(q--){
        int l, r;
        cin >> l >> r;
        l--, r--;
        cout << st.query(0, 0, n-1, l, r) << "\n";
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