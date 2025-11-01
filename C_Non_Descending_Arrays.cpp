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
 
const int mod = 998244353;
 
int dp[1005][2];

void omynous(){
    int n;
    cin >> n;
    vi a(n), b(n);
    for(auto& it: a) cin >> it;
    for(auto& it: b) cin >> it;
    memset(dp, 0, sizeof(dp));
    dp[1][0] = dp[1][1] = 1;
    for(int i = 2; i<= n; i++){
        if(a[i-1] >= a[i-2] && b[i-1] >= b[i-2]){
            dp[i][0] = (dp[i][0] + dp[i-1][0])%mod;
            dp[i][1] = (dp[i][1] + dp[i-1][1])%mod;
        }
        if(a[i-1] >= b[i-2] && b[i-1] >= a[i-2]){
            dp[i][0] = (dp[i][0] + dp[i-1][1])%mod;
            dp[i][1] = (dp[i][1] + dp[i-1][0])%mod;
        }
    }
    cout << ((dp[n][0] + dp[n][1])%mod) << "\n";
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