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
    int n, k;
    cin >> n >> k;
    vi nums(n);
    for(auto& i: nums) cin >> i;
    
    // dp[i][x = {1, 2}] := whether player x wins when i stones and starting with player x.
    // dp[i][x] = for all j in [1...n], dp[i-nums[j]][y] == 0 where y is opp. of x
    // base: dp[i][x] where i < min(nums[1...n]) = 0

    int mini = *min_element(all(nums));

    vector<vector<int>> dp(k+1, vi(2, 0));
    for(int i = 1; i<= k; i++){
        for(int x = 0; x< 2; x++){
            for(int j = 0; j< n; j++){
                if(i >= nums[j]){
                    if(dp[i - nums[j]][abs(1-x)] == 0){
                        dp[i][x] = 1;
                        break;
                    }
                }
            }
        }
    }
    // for(auto it: dp){
    //     cout << it[0] << " " << it[1] << "\n";
    // }
    cout << ((dp[k][0])?"First":"Second") << "\n";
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