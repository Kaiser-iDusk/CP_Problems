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
    vector<int> seg;
    int N;
public:
    SegTree(int n){
        N = n;
        seg.assign((N<<2)+1, 0);
    }
    void build(vector<int>& nums, int s, int e, int node){
        if(s == e){
            seg[node] = nums[s];
            return;
        }
        int mid = (s+e)>>1;
        build(nums, s, mid, 2*node+1);
        build(nums, mid+1, e, 2*node+2);
        seg[node] = seg[2*node+1] + seg[2*node+2];
    }
    int query(int node, int s, int e, int ql, int qr){
        if(ql <= s && e <= qr) return seg[node];
        if(qr< s || e< ql) return 0;
        int mid = (s+e)>>1;
        return query(2*node+1, s, mid, ql, qr) + query(2*node+2, mid+1, e, ql, qr);
    }
    void update(int idx, int val, int s, int e, int node){
        if(s == e){
            seg[node] += val;
            return;
        }
        int mid = (s+e)>>1;
        if(idx <= mid)
            update(idx, val, s, mid, 2*node+1);
        else
            update(idx, val, mid+1, e, 2*node+2);
        seg[node] = seg[2*node+1] + seg[2*node+2];
    }
};
 
void omynous(){
    int n;
    cin >> n;
    vi p(n+1);
    for(int i = 1; i<= n; i++) cin >> p[i];
    vi l(n+2), g(n+2);
    SegTree seg1(n+1), seg2(n+1);
    int cnt1 = 0;
    for(int i = n; i>= 1; i--){
        l[i] = seg1.query(0, 1, n, 1, p[i]-1);
        cnt1 += l[i];
        seg1.update(p[i], 1, 1, n, 0);
    }
    for(int i = 1; i<= n; i++){
        g[i] = seg2.query(0, 1, n, p[i]+1, n);
        seg2.update(p[i], 1, 1, n, 0);
    }
    int cnt2 = 0;
    for(int i = 1; i<= n; i++){
        int sum = n - i - l[i] - g[i];
        if(sum<0) cnt2 += sum;
    }
    int ans = cnt1 + cnt2;
    cout << ans << "\n";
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