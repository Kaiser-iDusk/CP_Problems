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
    vi a(n), b(n);
    for(auto& i: a) cin >> i;
    for(auto& i: b) cin >> i;
    int ans = -1e9;
    for(int l = 0; l<= 100; l++){
        int sum = 0;
        for(int i = 0; i< n; i++){
            if(b[i] <= l && a[i]>0) sum += a[i];
        }
        ans = max(ans, sum-l);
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