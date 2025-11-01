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
    string s, t;
    cin >> s;
    cin >> t;
    vector<int> v(26, 0);
    for(auto ch: s)v[ch-'a']++;
    for(auto ch: t){
        v[ch-'a']--;
    }
    for(auto c: v){
        if(c==0) continue;
        else {
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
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