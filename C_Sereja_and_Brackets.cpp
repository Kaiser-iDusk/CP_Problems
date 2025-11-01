#include <bits/stdc++.h>
using namespace std;

#define all(x) x.begin(), x.end()
#define int long long
#define vi vector<int>
#define pb push_back
#define fastio std::ios::sync_with_stdio(false); cin.tie(nullptr);

struct Node{
    int left, right, ans;

    Node(){
        this->left=0;
        this->right=0;
        this->ans=0;
    }

    Node(int l, int r, int a){
        this->left=l;
        this->right=r;
        this->ans=a;
    }
};

void build(vector<Node>& seg, int node, int s, int e, vector<int>& arr){
    if(s==e){
        seg[node].left = (arr[s]==0)?1:0;
        seg[node].right = (arr[s]==1)?1:0;
        seg[node].ans = 0;
        return;
    }
    int mid = (s+e)>>1;
    build(seg, 2*node+1, s, mid, arr);
    build(seg, 2*node+2, mid+1, e, arr);
    int exc = min(seg[2*node+1].left, seg[2*node+2].right);
    seg[node].left = seg[2*node+1].left + seg[2*node+2].left - exc;
    seg[node].right = seg[2*node+1].right + seg[2*node+2].right - exc;
    seg[node].ans = seg[2*node+1].ans + seg[2*node+2].ans + 2*exc;
    return;
}

vector<int> query(vector<Node>& seg, int node, int s, int e, int ql, int qr){
    if(ql<= s && e<= qr){
        return {seg[node].ans, seg[node].left, seg[node].right};
    }
    if(ql> e || qr< s) return {0, 0, 0};
    int mid = (s+e)>>1;
    auto left = query(seg, 2*node+1, s, mid, ql, qr);
    auto right = query(seg, 2*node+2, mid+1, e, ql, qr);
    int ans = left[0] + right[0] + 2*min(left[1], right[2]);
    int uno = left[1] + right[1] - min(left[1], right[2]);
    int unc = left[2] + right[2] - min(left[1], right[2]);
    return {ans, uno, unc};
}

void solve(){
    string s;
    cin >> s;
    int m, n;
    n = s.length();
    cin >> m;
    vi v(n, 0);
    for(int i = 0; i< n; i++) if(s[i]==')') v[i] = 1;
    vector<Node> seg(4*n);
    build(seg, 0, 0, n-1, v);
    while(m--){
        int l, r;
        cin >> l >> r;
        l--; r--;
        auto q = query(seg, 0, 0, n-1, l, r);
        cout << q[0] << "\n";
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