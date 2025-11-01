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
    int g = 0, l = 0;
    for(int i = 0; i< n; i++) {
        if(a[i] > b[i]) g+=(a[i]-b[i]);
        else if(a[i] < b[i]) l+=(b[i]-a[i]);
    }
    if(g >= l){
        cout << (g+1) << "\n";
    }
    else {
        cout << (g+1) << "\n";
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