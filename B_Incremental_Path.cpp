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
    int n, m;
    cin >> n >> m;
    string s;
    cin >> s;
    vi col(m);
    for(auto& it: col) cin >> it;
    set<int> vis(all(col));
    int curr = 1;
    // vi black
    for(int i = 0; i< n; i++){
        if(s[i] == 'A'){
            curr++;
            if(vis.find(curr) == vis.end()){
                vis.insert(curr);
            }
        }
        else{
            while(vis.find(curr+1) != vis.end()){
                curr++;
            }
            vis.insert(curr+1);
            curr = curr + 2;
            while(vis.find(curr) != vis.end()) curr++;
        }
    }
    vi ans(all(vis));
    cout << ans.size() << "\n";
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