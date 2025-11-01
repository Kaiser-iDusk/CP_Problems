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
 
void omynous(){
    int n;
    cin >> n;
    vi arr(n);
    for(auto& it: arr) cin >> it;
    vector<vector<int>> dp(n+1, vector<int>(n+1, 1e9));
    for(int i = 0; i<= n; i++) dp[i][i] = 1;
    for(int i = n-1; i>= 0; i--){
        for(int j = i; j< n; j++){
            for(int k = i; k< j; k++){
                if(arr[i] == arr[j]){
                    dp[i][j] = min(dp[i][j], dp[i][k] + dp[k+1][j] - 1);
                }
                else dp[i][j] = min(dp[i][j], dp[i][k] + dp[k+1][j]);
            }
        }
    }
    cout << dp[0][n-1] << "\n";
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