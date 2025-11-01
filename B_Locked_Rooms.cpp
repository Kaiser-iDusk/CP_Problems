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
    vi lock(n);
    for(auto& it: lock) cin >> it;
    int cnt = 2, idx = 0;
    for(int i = 1; i< n; i++){
        if(lock[i-1] == 0) {
            idx = i;
            cnt++;
        }
        else break;
    }
    for(int i = n; i> idx+1; i--){
        if(lock[i-1] == 0) cnt++;
        else break;
    }
    cout << (n+1-cnt) << "\n";
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int _ = 1;
    // cin >> _;
    while(_--){
        omynous();
    }
    return 0;
}