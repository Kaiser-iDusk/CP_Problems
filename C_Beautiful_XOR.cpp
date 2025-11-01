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
    int a, b;
    cin >> a >> b;
    int bla = 64 - __builtin_clzll(a), blb = 64 - __builtin_clzll(b);
    if(blb > bla){
        cout << "-1\n";
        return;
    }
    int ops = 0;
    vi val;
    for(int i = 0; i< bla; i++){
        int o1 = a&(1<<i), o2 = b&(1<<i);
        if(o1 == o2) continue;
        else{
            ops++;
            a ^= (1<<i);
            val.pb((1<<i));
        }
    }
    cout << ops << "\n";
    if(ops == 0) return;
    for(auto it: val) cout << it << " ";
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