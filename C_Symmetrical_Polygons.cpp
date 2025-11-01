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
    map<int, int> mp;
    for(auto it: arr) mp[it]++;
    vector<vi> prd, unprd;
    for(auto it: mp){
        if(it.second & 1){
            prd.pb({it.first, it.second-1});
            unprd.pb({it.first, 1});
        }
        else{
            prd.pb({it.first, it.second});
        }
    }
    int ans = 0, cnt = 0;
    if(prd.size() == 0){
        cout << 0 << "\n";
        return;
    }
    for(auto it: prd) {
        ans += (it[0] * it[1]);
        cnt += it[1];
    }
    if(!unprd.empty()) {
        sort(all(unprd));
        for(int i = (int)unprd.size() - 1; i >= 0; --i) {
            int f = unprd[i][0];
            int s = (i > 0 ? unprd[i - 1][0] : 0);
            if(ans + s > f){
                ans += (s + f);
                cnt++;
                if(s) cnt++;
                break;
            }
        }
    }
    if(cnt > 2) cout << ans << "\n";
    else cout << "0\n";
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