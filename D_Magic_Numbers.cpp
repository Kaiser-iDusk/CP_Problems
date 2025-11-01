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

int dp[2005][2][2005];
 
int dfs(string& s, int m, int d, int i, int tight, int rem){
    if(i>=s.length()) return (rem == 0);
    if(dp[i][tight][rem] != -1) return dp[i][tight][rem];
    int lb = (i > 0)?0:1;
    int ub = (tight) ? (s[i]-'0'):9;

    int ans = 0;
    for(int dig = lb; dig <= ub; dig++){
        if((i+1)&1){
            if(dig == d) continue;
            ans = (ans + dfs(s, m, d, i+1, tight & (dig == ub), (10*rem + dig)%m))%mod;
        }
        else{
            if(dig != d) continue;
            ans = (ans + dfs(s, m, d, i+1, tight & (dig == ub), (10*rem + d)%m))%mod;
        }
    }
    return dp[i][tight][rem] = ans;
}

string decrement(string s) {
    int n = s.size();
    int i = n - 1;
    while (i >= 0 && s[i] == '0') {
        s[i] = '9';
        i--;
    }
    if (i >= 0) {
        s[i]--;
    }
    // remove leading zeros (but keep at least one digit)
    while (s.size() > 1 && s[0] == '0') {
        s.erase(s.begin());
    }
    return s;
}

void omynous(){
    int m, d;
    cin >> m >> d;
    string a, b;
    cin >> a >> b;
    memset(dp, -1, sizeof(dp));
    int r = dfs(b, m, d, 0, 1, 0);
    memset(dp, -1, sizeof(dp));
    a = decrement(a);
    int l = dfs(a, m, d, 0, 1, 0);
    // cout << a << " " << l << " " << r << "\n";
    if(a.size() < b.size()) l = 0;
    cout << ((r - l + mod) % mod) << "\n"; 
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