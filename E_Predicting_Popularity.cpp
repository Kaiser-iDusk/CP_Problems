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
const int MX = 2000005;

struct SegTree{
    vi seg, lz;
    int N;
    SegTree(int n=0){ init(n); }
    void init(int n){
        N = n;
        seg.assign((n<<2), (int)1e18);
        lz.assign((n<<2), 0);
    }
    void build(int nd,int s,int e, vi &arr){
        if(s==e){ seg[nd]=arr[s]; return; }
        int m=(s+e)>>1;
        build((nd<<1)+1,s,m,arr);
        build((nd<<1)+2,m+1,e,arr);
        seg[nd]=min(seg[(nd<<1)+1],seg[(nd<<1)+2]);
    }
    void push(int nd){
        if(lz[nd]!=0){
            int v=lz[nd];
            lz[(nd<<1)+1]+=v; seg[(nd<<1)+1]+=v;
            lz[(nd<<1)+2]+=v; seg[(nd<<1)+2]+=v;
            lz[nd]=0;
        }
    }
    void upd(int nd,int s,int e,int l,int r,int v){
        if(l>e||r<s) return;
        if(l<=s&&e<=r){ seg[nd]+=v; lz[nd]+=v; return; }
        push(nd);
        int m=(s+e)>>1;
        upd((nd<<1)+1,s,m,l,r,v);
        upd((nd<<1)+2,m+1,e,l,r,v);
        seg[nd]=min(seg[(nd<<1)+1],seg[(nd<<1)+2]);
    }
    int query(int nd,int s,int e){
        if(seg[nd]>0) return -1;
        if(s==e) return s;
        push(nd);
        int m=(s+e)>>1;
        if(seg[(nd<<1)+1]<=0) return query((nd<<1)+1,s,m);
        return query((nd<<1)+2,m+1,e);
    }
};

void omynous(){
    int ac,dr; if(!(cin>>ac>>dr)) return;
    int n; cin>>n;
    vi a(n), b(n);
    for(auto &x:a) cin>>x;
    for(auto &x:b) cin>>x;
    int m; cin>>m;
    vi df(n);
    static vi fq;
    static vi pf;
    fq.assign(MX,0);
    pf.assign(MX,0);
    for(int i=0;i<n;i++){
        int d = max(a[i]-ac,0LL)+max(b[i]-dr,0LL);
        df[i]=d; fq[d]++;
    }
    for(int i=0;i<MX;i++) pf[i]=(i?pf[i-1]:0)+fq[i];
    vi val(MX);
    for(int i=0;i<MX;i++) val[i]=pf[i]-i;
    SegTree st(MX);
    st.build(0,0,MX-1,val);
    while(m--){
        int k,x,y; cin>>k>>x>>y; --k;
        int od = df[k];
        int nd = max(x-ac,0LL)+max(y-dr,0LL);
        if(od==nd){
            int ans = st.query(0,0,MX-1);
            cout << (ans==-1? (int)n : ans) << "\n";
            continue;
        }
        fq[od]--; fq[nd]++;
        if(od < nd){
            st.upd(0,0,MX-1,od,nd-1,-1);
        } else {
            st.upd(0,0,MX-1,nd,od-1, +1);
        }
        df[k]=nd;
        int ans = st.query(0,0,MX-1);
        cout << (ans==-1? (int)n : ans) << "\n";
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
