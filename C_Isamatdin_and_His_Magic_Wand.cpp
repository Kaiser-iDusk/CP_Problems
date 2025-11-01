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
    int o = 0, e = 0;
    for(auto& it: arr) {
        cin >> it;
        if(it&1) o++;
        else e++;
    }
    if(o == 0){
        for(auto it: arr) cout << it << " ";
        cout << "\n";
        return;
    }
    if(e == 0){
        for(auto it: arr) cout << it << " ";
        cout << "\n";
        return;
    }
    sort(all(arr));
    for(auto it: arr) cout << it << " ";
    cout << "\n";
    return;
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