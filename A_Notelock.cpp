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
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    int ans = 0;
    int last = -1, cont = 0;
    for(int i = 0; i< n; i++){
        if(s[i] == '1'){
            last = i;
            ans++;
            break;
        }
    }
    for(int i = last+1; i< n; i++){
        if(s[i] == '1'){
            if(cont >= k-1){
                ans++;
            }
            last = i;
            cont = 0;
        }
        else{
            cont++;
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