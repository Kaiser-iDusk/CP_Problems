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
    string s;
    cin >> s;
    int lst = 0;
    vi ind;
    for(int i = 0; i< n; i++){
        if(s[i] == '1'){
            int sz = (i-lst);
            if(sz == 1){
                cout << "NO\n";
                return;
            }
            else{
                if(sz>0)
                    ind.pb(i);
                lst = i+1;
            }
        }
    }
    if(lst < n) ind.pb(n);
    // for(auto it: ind) cout << it << " ";
    // cout  << "\n";
    vi ans(n, 0);
    for(int i = 0; i< n; i++){
        if(s[i] == '1') ans[i] = (i+1);
    }
    int j = 0;
    for(int i = 0; i< ind.size(); i++){
        while(j< n && ans[j]>0) j++;
        int val = ind[i];
        while(j< ind[i]){
            ans[j++] = val;
            val--;
        }
    }
    cout << "YES\n";
    for(auto it: ans) cout << it << " ";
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