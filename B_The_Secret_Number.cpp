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
            ans = (ans * x);
        }
        x = (x * x);
        n >>= 1;
    }
    return ans;
}

void omynous(){
    int n;
    cin >> n;
    vi v;
    for(int i = 1; i<= 18; i++){
        int num = binexp(10, i) + 1;
        if(num > n) break;
        if(n%num == 0){
            v.push_back(n / num);
        }
    }
    cout << v.size() << "\n";
    if(v.size()){
        sort(all(v));
        for(auto it: v) cout << it << " ";
        cout << "\n";
    }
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