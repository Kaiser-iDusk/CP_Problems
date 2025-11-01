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
    vi x(n), t(n);
    for(auto& it: x) cin >> it;
    for(auto& it : t) cin >> it;
    vector<int> temp;
    for(int i = 0; i< n; i++){
        temp.pb( (t[i] + x[i]));
        temp.pb((x[i] - t[i]));
    }
    sort(all(temp));
    int sum = (temp[0] + temp[temp.size()-1]);
    cout << (sum>>1);
    if(sum&1) cout << ".5";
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