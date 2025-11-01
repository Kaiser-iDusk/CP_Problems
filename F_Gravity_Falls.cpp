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
    vector<vi> mat(n);
    int maxn = 0;
    for(int i = 0; i< n; i++){
        int k;
        cin >> k;
        vi temp(k);
        for(auto& it: temp) cin >> it;
        mat[i] = temp;
        maxn = max(maxn, k);
    } 
    sort(all(mat), [&](const vi& a, const vi& b){
        return a.size() < b.size();
    });
    vi ans(maxn, 1e9);
    vi edit; edit.pb(0);
    for(auto it: mat){
        for(int e = 0; e< edit.size(); e++){
            int sz = it.size();
            int l = edit[e], r = (e+1 < edit.size()) ? edit[e+1] : sz;
            int replace = 0;
            for(int i = l; i< r; i++){
                if(ans[i] < it[i]) break;
                if(ans[i] > it[i]){
                    replace = true;
                    break;
                }
            }

            if(replace){
                for(int i = l; i< sz; i++) ans[i] = it[i];
                while(edit.back() > l) edit.pop_back();
                edit.pb(sz);
            }
        }
    }
    for(auto it : ans) cout << it << " ";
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