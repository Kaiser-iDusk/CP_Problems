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
#define rall(x) x.rbegin(), x.rend()
 
const int mod = 1e9+7;
 
void omynous(){
    int n, c;
    cin >> n >> c;
    vi a(n);
    for(auto& i: a) cin >> i;
    sort(rall(a));
    int save = 0;
    for(auto num: a){
        if(num * (1ll<<save) <= c) save++;
    }
    cout << (n - save) << "\n";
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