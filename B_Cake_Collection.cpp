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
    int n, m;
    cin >> n >> m;
    vi arr(n);
    for(auto& it: arr) cin >> it;
    sort(all(arr));
    int i = n-1;
    int ans = 0;
    while(m>0 && i>0){
        ans += (m * arr[i]);
        i--;
        m--;
    }
    if(m) ans += (m * arr[0]);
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