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
int maxn = 2e5+5;
int spf[maxn];
 
void omynous(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int _ = 1;
    cin >> _;

    memset(spf, 1, sizeof(spf));
    spf[0] = 0;
    for(int i = 2; i< maxn; i++){
        if(spf[i] == 1){
            for(int j = i; j< maxn; j+= i){
                if(spf[j] == 1){
                    spf[j] = i;
                }
            }
        }
    }

    while(_--){
        omynous();
    }
    return 0;
}