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

// dxd -> (d+2)x(d+2) = d*d + 4*d + 4 => 1, 8, 16,...
 
void omynous(){
    int n;
    cin >> n;
    vi arr(n, 0);
    for(auto& it: arr) cin >> it;
    int ans = 1, cnt = 1;
    for(int i = 1; i< n; i++){
        cnt += arr[i];
        int val = cnt;
        int j = 1;
        while(j*j< val) j++;
        if(j * j == val){
            if(j&1) ans++;
        }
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