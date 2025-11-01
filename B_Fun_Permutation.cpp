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
    for(auto& i: arr) cin >> i;
    if(n%3==0 || n%3 == 2){
        vector<int> one, two, zer;
        for(int i = 1; i<= n; i++) {
            if(i%3 == 0) zer.push_back(i);
            else if(i%3 == 1) one.push_back(i);
            else two.push_back(i);
        }
        vi ans;
        int o = 0, t = 0, z = 0;
        for(int i = 0; i< n; i++){
            if(arr[i]%3 == 0) ans.push_back(zer[z++]);
            else if(arr[i]%3 == 1) ans.push_back(two[t++]);
            else ans.push_back(one[o++]);
        }
        for(auto it: ans) cout << it << " ";
        cout << "\n";
    }
    else{
        for(int i = 0; i< n; i++){
            int val = (n+1 - arr[i]);
            cout << val << " ";
        }
        cout << "\n";
    }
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