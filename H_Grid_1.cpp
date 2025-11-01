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
    vector<vector<char>> mat(n, vector<char>(m, '#'));
    vector<vi> dp(n+1, vi(m+1, 0));
    for(int i = 0; i< n; i++){
        for(int j = 0; j< m; j++) cin >> mat[i][j];
    }
    dp[n-1][m-1]= -1;
    dp[n][m-1] = dp[n-1][m] = 1;
    int dr[2] = {0, 1}, dc[2] = {1, 0};
    for(int i = n-1; i>= 0; i--){
        for(int j = m-1; j>= 0; j--){
            if(mat[i][j] == '#') continue;
            for(int k = 0; k< 2; k++){
                int nr = i+dr[k], nc = j+dc[k];
                dp[i][j] = (dp[i][j] + dp[nr][nc])%mod;
            }
        }
    }
    cout << dp[0][0] << "\n";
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