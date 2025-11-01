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
 
struct DSU {
    vector<int> par;
    vector<int> sz;
    int N = 0;
    int numC = 0, lsz = 1;

    DSU(int n) {
        N = n;
        numC = n-1;
        par.resize(n, 0);
        for (int i = 1; i < n; i++) par[i] = i;
        sz.resize(n, 1);
    }

    int find(int x) {
        if (par[x] == x) return x;
        return par[x] = find(par[x]);
    }

    bool unite(int x, int y) {
        int ux = find(x), uy = find(y);
        if (ux == uy) return false;
        if (sz[ux] < sz[uy]) swap(ux, uy);
        sz[ux] += sz[uy];
        sz[uy] = 0;
        par[uy] = ux;
        numC--;
        lsz = max(lsz, sz[ux]);
        return true;
    }
};

void omynous(){
    int n, m;
    cin >> n >> m;
    
    DSU ds(n+1);
    
    while(m--){
        int u, v;
        cin >> u >> v;
        bool ret = ds.unite(u, v);
        cout << ds.numC << " " << ds.lsz << "\n";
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