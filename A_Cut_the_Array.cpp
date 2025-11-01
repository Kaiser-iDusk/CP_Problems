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
    vi pref(n, 0);
    pref[0] = arr[0];
    for(int i  =1; i< n; i++) pref[i] = pref[i-1] + arr[i];
    vi ans;
    for(int l = 0; l< n-1; l++){
        int left = pref[l];
        for(int r = l+1; r< n-1; r++){
            int right = pref[r] - pref[l];
            int rem = pref[n-1] - left-right;
            if((left%3 == right%3) && (right%3 == rem%3)) {cout << (l+1) << " " << (r+1) << "\n"; return;}
            if((left%3 != right%3) && (left%3 != rem%3) && (right%3 != rem%3)) {cout << (l+1) << " " << (r+1) << "\n"; return;}
        }
    }
    cout << "0 0\n";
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