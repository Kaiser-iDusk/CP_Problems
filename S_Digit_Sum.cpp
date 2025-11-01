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

const int maxn = 10002;
const int maxd = 102;

// long long dp[maxn][maxd][2][2];
 
// int dfs(string& s, int D, int i, int start, int tight, int rem){
//     if(i >= s.length()) return (rem == 0);
//     if(dp[i][rem][start][tight] != -1) return dp[i][rem][start][tight];
//     int ub = s[i]-'0';
//     int ans = 0;
//     for(int dig = 0; dig<= 9; dig++){
//         if(start){
//             if(tight && dig <= ub)
//                 ans = (ans + dfs(s, D, i+1, start & (dig == 0), tight & (dig == ub), (rem+dig)%D))%mod;
//             else if(!tight) ans = (ans + dfs(s, D, i+1, start & (dig == 0), 0, (rem+dig)%D))%mod;
//         }
//         else{
//             if(tight && dig <= ub)
//                 ans = (ans + dfs(s, D, i+1, 0, tight & (dig == ub), (rem+dig)%D))%mod;
//             else if(!tight) ans = (ans + dfs(s, D, i+1, 0, 0, (rem+dig)%D))%mod;
//         }
//     }
//     return dp[i][rem][start][tight] = ans;
// }

long long dp[maxn][maxd][2][2];

long long dfs(string &s, int D, int i, int start, int tight, int rem) {
    if (i == (int)s.size()) 
        return (!start && rem == 0);  // valid if at least one digit taken and divisible

    auto &res = dp[i][rem][start][tight];
    if (res != -1) return res;

    int ub = tight ? s[i] - '0' : 9;
    long long ans = 0;

    for (int dig = 0; dig <= ub; dig++) {
        int nstart = start && (dig == 0);
        int ntight = tight && (dig == ub);
        int nrem = rem;
        if (!nstart) nrem = (rem + dig) % D;  // only add if not in leading zeros
        ans = (ans + dfs(s, D, i + 1, nstart, ntight, nrem)) % mod;
    }
    return res = ans;
}


void omynous(){
    string K, O = "0";
    cin >> K;
    int d;
    cin >> d;
    memset(dp, -1, sizeof(dp));
    int r = dfs(K, d, 0, 1, 1, 0);
    memset(dp, -1, sizeof(dp));
    int l = dfs(O, d, 0, 1, 1, 0);
    cout << (r - l) << "\n";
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