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
 
void omynous(){
    int n, m;
    cin >> n >> m;
    vector<vi> mat(n, vi(m, 0));
    for(int i = 0; i< n; i++){
        for(int j = 0; j< m; j++) cin >> mat[i][j];
    }
    vi moves(n*m, 0), hasBad(n*m, 0), hasCol(n*m, 0);
    for(int i = 0; i< n; i++){
        for(int j = 0; j< m; j++){
            hasCol[mat[i][j] - 1] = 1;

            if(i+1< n && mat[i][j] == mat[i+1][j]) hasBad[mat[i][j] - 1] = 1;
            if(j+1< m && mat[i][j] == mat[i][j+1]) hasBad[mat[i][j] - 1] = 1;
        }
    }
    for(int i = 0; i< n*m; i++) moves[i] = hasBad[i] + hasCol[i];
    int ans = accumulate(all(moves), 0ll) - *max_element(all(moves));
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