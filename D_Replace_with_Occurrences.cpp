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
    unordered_map<int,int> mp;
    for(auto it: arr) mp[it]++;
    vi ans;
    for(auto it: mp){
        if(it.second % it.first != 0){
            cout << -1 << "\n";
            return;
        }
    }
    unordered_map<int, int> cnts, assign;
    int cnt = 0;
    for(int i = 0; i< n; i++){
        if(assign.find(arr[i]) == assign.end()){
            ++cnt;
            assign[arr[i]] = cnt;
            cnts[cnt] = 1;
            ans.push_back(cnt);
        }
        else{
            int key = assign[arr[i]];
            if(cnts[key] >= arr[i]){
                ++cnt;
                assign[arr[i]] = cnt;
                cnts[cnt] = 1;
                ans.push_back(cnt);
                cnts.erase(key);
            }else{
                ans.push_back(key);
                cnts[key]++;
            }
        }
    }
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