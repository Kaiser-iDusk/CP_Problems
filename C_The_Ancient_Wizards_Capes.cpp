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
 
void omynous(){
    int n;
    cin >> n;
    vi arr(n);
    for(auto& it: arr) cin >> it;
    vector<vi> cnt(n, vi(2,0));
    cnt[0][0] = cnt[0][1] = 1;
    for(int i = 1; i< n; i++){
        if(arr[i] == arr[i-1]+1){
            cnt[i][0] = cnt[i-1][0];
        }
        else if(arr[i] == arr[i-1]){
            cnt[i][1] = cnt[i-1][0];
            cnt[i][0] = cnt[i-1][1];
        }
        else if(arr[i] == arr[i-1] - 1){
            cnt[i][1] = cnt[i-1][1];
        }
    }
    for(auto it: cnt) cout << it[0] << " | " << it[1] << "\n";
    cout << (cnt[n-1][0] + cnt[n-1][1]) << "\n";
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