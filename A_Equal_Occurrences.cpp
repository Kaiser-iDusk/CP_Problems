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
    vi arr(n), mp(101, 0);
    for(auto& it: arr) cin >> it;
    sort(all(arr));
    for(auto it: arr) mp[it]++;
    int mini = 110, cnt = 0;
    sort(all(mp));
    int ans = 0;
    for(int i = 100; i> 0; i--){
        mini = min(mini, mp[i]);
        cnt++;
        ans = max(ans, mini*cnt);
    }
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