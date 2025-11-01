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
    vi arr(n);
    for(auto& it: arr) cin >> it;
    vi div;
    for(int i = 1; i*i<= n; i++){
        if(n%i == 0){
            div.pb(i);
            if(i*i != n) div.pb((n/i));
        }
    }
    sort(all(div));
    int ans = 1;
    for(auto d: div){
        if(d == n) continue;
        int gcd = 0;
        for(int i = 0; i< n-d; i++){
            gcd = __gcd(gcd, abs(arr[i] - arr[i+d]));
        }
        if(gcd>1 || (gcd == 0)) ans++;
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