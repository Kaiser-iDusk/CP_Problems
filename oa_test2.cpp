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
    vi v(n);
    for(auto& i: v) cin >> i;
    vector<pair<int, int>> pairs;
    for(int i = 0; i< n; i++) pairs.push_back({v[i], i});
    sort(all(pairs));
    int cover = n, ans = 0, pre = -1, pcov = n;
    for(int i = 0; i< n; i++){
        if(pre < pairs[i].first){
            if(pairs[i].second <= cover){
                pcov = cover;
                cover = pairs[i].second;
                ans++;
                pre = pairs[i].first;
            }
            else continue;
        }
        else if(pre == pairs[i].first){
            if(pairs[i].second <= pcov){
                ans++;
            }
        }
    }
    cout << ans << "\n";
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