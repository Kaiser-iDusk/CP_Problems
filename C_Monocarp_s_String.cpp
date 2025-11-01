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
 
void omynous(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    int tot = 0;
    for(int i = 0; i< n; i++) {
        tot += ((s[i] == 'a')?1:-1);
    }
    if(tot == 0){
        cout << "0\n";
        return;
    }
    unordered_map<int, int> mp;
    mp[0] = -1;
    int loc = 0, ans = 1e9;
    for(int i = 0; i< n; i++){
        loc += ((s[i] == 'a')?1:-1);
        int need = loc - tot;
        if(mp.find(need) != mp.end()){
            int sz = i - mp[need];
            ans = min(ans, sz);
        }
        mp[loc] = i;
    }
    ans = (ans == n)?-1:ans;
    cout << ans << "\n";
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int _; cin >> _;
    while(_--){
        omynous();
    }
    return 0;
}
