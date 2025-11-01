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
    vi arr(n, 0);
    for(auto& it: arr) cin >> it;
    unordered_set<int> active;
    int z = 0;
    for(auto it: arr) {
        if(it>0) active.insert(it);
        else z++;
    }
    if(z == 1){
        int np = 0;
        for(int i = 1; i<= n; i++) if(active.find(i) == active.end()){np = i; break;}
        int l = n, r = -1;
        for(int i = 1; i<= n; i++) if(arr[i-1]==0) arr[i-1] = np;
        for(int i = 1; i<= n; i++) {
            if(arr[i-1] != i){
                l = min(l, i-1);
                r = max(r, i-1);
            }
        }
        if(l<=r)
            cout << (r-l+1) << "\n";
        else cout << 0 << "\n";
        return;
    }
    int ans = 0, l = n, r = -1;
    for(int i = 1; i<= n; i++){
        if(arr[i-1]>0){
            if(i == arr[i-1]) continue;
            else{
                l = min(l, i-1);
                r = max(r, i-1);
            }
        }
        else{
            l = min(l, i-1);
            r = max(r, i-1);
        }
    }
    if(l<=r) cout << (r-l+1) << "\n";
    else cout << "0\n";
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