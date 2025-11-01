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
 
int help(vi nums, string& s){
    if(nums.size() == 0) return 1;

    int l = nums[0], r = nums[1];
    if(l == r && s[l] == '1') return 1;
    int n = (r-l+1);

    vector<vector<int>> dp(n, vector<int>(2, 0));

    if(s[l] == '0') {dp[0][0] = 1; dp[0][1] = 0;} 
    else {dp[0] = {1, 1};}

    for(int i = 1; i< n; i++){
        if(s[l+i] == '0'){
            if(s[l+i] == '0'){
                dp[i][0] = (dp[i-1][1] == 0)?1:2;
                dp[i][1] = (dp[i-1][0] == 1)?0:2;
                if(l+i == s.length()-1){
                    if(dp[i][1] != 2) dp[i][1] = 1;
                }
            }
            else{
                if(i-2 >= 0){
                    dp[i][0] = (dp[i-2][1] == 0)?1:2;
                    dp[i][1] = (dp[i-2][0] == 1)?0:2;
                }
                else{
                    dp[i][0] = 2;
                    dp[i][1] = 0;
                }
            }
        }
    }
    int i = n-1;
    for(; i>= 0; i--) if(s[l+i] == '0') break;
    if(dp[i][0] != 1) return dp[i][1];
    return dp[i][0];
}

void omynous(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    
    vector<vi> cuts;
    int pre = 0, last = -1;
    for(int i = 0; i< n; i++){
        if(s[i] == '1'){
            if(last == 1){
                cuts.pb({pre, i-1});
                pre = i;
            }
        }
        last = s[i]-'0';
    }
    cuts.pb({pre, n-1});
    // for(auto it:cuts) cout << it[0] << " " << it[1] << "\n";
    int ans = 1, k = 0;
    for(auto cut: cuts){
        int ret = help(cut, s);
        // cout << ret << "\n";
        if(ret != 1) {
            ans = 0;
            break;
        } 
    }
    if(ans) cout << "YES\n";
    else cout << "NO\n";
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