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
    int n, q;
    cin >> n >> q;
    vi v(n, 0);
    for(auto& i: v) cin >> i;
    vi diff(n+1, 0);
    vector<pair<int, int>> queries(q);
    for(int i=0; i< q; i++){
        cin >> queries[i].first >> queries[i].second;
        diff[queries[i].first-1]++;
        diff[queries[i].second]--;
    }
    for(int i=1; i<= n; i++) diff[i] += diff[i-1];
    diff[n] = 0;
    sort(all(v));
    sort(all(diff));
    int ans = 0;
    for(int i = 0; i< n; i++) ans += v[i] * diff[i+1];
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