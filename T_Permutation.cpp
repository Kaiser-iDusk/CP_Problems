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
const int maxn = 3005; 

int dp[maxn][maxn];
int pref_dp[maxn];

void omynous(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    // dp[i][j] : ways to fill 0...i such that last dig was j
    // dp[i][j] = case s[i] == '<' : sum (dp[i-1][t]) for all 1 <= t < j
    //            case s[i] == '>' : sum (dp[i-1][t]) for all N >= t > j
    // base: dp[N][j] = 1
    
    memset(dp, 0, sizeof(dp));
    memset(pref_dp, 0, sizeof(pref_dp));

    for(int i = 1; i<= n; i++) {
        dp[0][i] = 1;
        if(i == 1) pref_dp[1] = 1;
        else pref_dp[i] = pref_dp[i-1] + dp[0][1];
    }

    for(int i = 1; i<= n; i++){
        for(int num = 1; num<= n; num++){
            if(s[i-1] == '<'){
                dp[i][num] += pref_dp[num-1];
            }
            else{
                dp[i][num] += (pref_dp[n] - pref_dp[num-1]);
            }
        }
        // memset(pref_dp, 0, sizeof(pref_dp));
        pref_dp[1] = dp[i][1];
        for(int j = 2; j<= n; j++) pref_dp[j] = pref_dp[j-1] +  dp[i][j];
    }

    for(int i = 0; i<= n; i++){
        for(int j = 0; j<= n; j++) cout << dp[i][j] << " ";
        cout << "\n";
    }
    int ans = 0;
    for(int i = 1; i<= n; i++) ans += dp[n][i];
    cout << ans << "\n";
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