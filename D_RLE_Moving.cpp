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
    int rt, ct, ra, ca;
    cin >> rt >> ct >> ra >> ca;
    int n, m, l;
    cin >> n >> m >> l;
    vector<pair<char, int>> v1, v2, v3;
    for(int i = 0; i< m; i++){
        char ch;
        int x;
        cin >> ch >> x;
        v1.pb({ch, x});
    }
    for(int i = 0; i< l; i++){
        char ch;
        int x;
        cin >> ch >> x;
        v2.pb({ch, x});
    }
    int carry = 0, i = 0, j = 0, sum = 0;
    while(sum<n){
        if(v1[i].second < v2[j].second){
            carry += v2[i].second - v1[i].second;
            
        }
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