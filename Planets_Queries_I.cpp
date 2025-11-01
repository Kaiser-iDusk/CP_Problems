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
 
const int maxn = 2e5 + 3;
const int maxd = 32;
int cld[maxn][maxd];

int find(int s, int j){
    int curr = s;
    for(int d = 0; d < maxd; d++){
        if(j&(1<<d)){
            curr = cld[curr][d];
        }
    }
    return curr;
}

void omynous(){
    int n, q;
    cin >> n >> q;
    vi v(n+1, 0);
    for(int i = 1; i<= n; i++) cin >> v[i];
    vector<vector<int>> queries(q, vector<int>(2, 0));
    for(int i = 0; i< q; i++){
        cin >> queries[i][0] >> queries[i][1];
    }
    vector<int> adj[n+1];
    memset(cld, 0, sizeof(cld));
    for(int i = 1; i<= n; i++){
        cld[i][0] = v[i];
    }
    for(int j = 1; j< maxd; j++){
        for(int i = 1; i<= n; i++){
            cld[i][j] = cld[ cld[i][j-1] ][j-1];
        }
    }
    for(auto q: queries){
        int ans = find(q[0], q[1]);
        cout << ans << "\n";
    }
    // cout << "\n";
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