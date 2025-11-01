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
 
int binexp(int x, int n, int m=1e18+7){
    int ans = 1;
    while(n>0){
        if(n&1){
            ans = (ans * x) % m;
        }
        x = (x * x) % m;
        n >>= 1;
    }
    return ans;
}

void omynous(){
    int k, x;
    cin >> k >> x;
    int n = binexp(2, k);
    int l = x, r = 2*n - x;
    vi moves;
    // if(l>r) swap(l, r);
    while(l!=n){
        // cout << l << " " << r << "\n";
        if(l > r){
            moves.pb(2);
            l -= r;
            r <<= 1;
        }
        else{
            moves.pb(1);
            r -= l;
            l <<= 1;
        }
    }
    reverse(all(moves));
    cout << moves.size() << "\n";
    for(auto it: moves) cout << it << " ";
    cout << "\n";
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