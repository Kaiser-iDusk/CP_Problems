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
    int n;
    cin >> n;
    vector<vector<int>> times;
    for(int i = 0; i< n; i++){
        int l, r;
        cin >> l >> r;
        times.pb({l, 1});
        times.pb({r+1, -1});
    }
    bool ok = true;
    int cnt = 0;
    sort(all(times));
    for(int i = 0; i< times.size(); i++){
        if(times[i][1] == 1) cnt++;
        else cnt--;
        if(cnt >= 3) {
            ok = false;
            break;
        } 
    }    
    if(ok) cout << "YES\n";
    else cout << "NO\n";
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