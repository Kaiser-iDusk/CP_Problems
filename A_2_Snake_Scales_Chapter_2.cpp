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

    DSU(int n) {
        N = n;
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
        return true;
    }
};

void omynous(int tc){
    int n;
    cin >> n;
    vi arr(n,0);
    for(auto& it: arr) cin >> it;
    vector<vi> edges;
    for(int i = 1; i<= n; i++){
        edges.pb({arr[i-1], 0, i});
        edges.pb({arr[i-1], i, 0});
    }
    for(int i = 1; i< n; i++){
        edges.pb({abs(arr[i]-arr[i-1]), i, i+1});
        edges.pb({abs(arr[i]-arr[i-1]), i+1, i});
    }
    sort(all(edges));
    DSU dsu(n+1);
    int ans = 0;
    for(auto& e: edges){
        int w = e[0], u = e[1], v = e[2];
        if(dsu.unite(u, v)){
            ans = max(ans, w);
        }
    }
    cout << "Case #" << tc << ": " << ans << "\n";
}

int32_t main(){
    CODE_BY_OMYNOUS;

    freopen("snake_scales_chapter_2_input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int _ = 1;
    cin >> _;
    int tc = 1;
    while(_--){
        omynous(tc);
        tc++;
    }
    return 0;
}