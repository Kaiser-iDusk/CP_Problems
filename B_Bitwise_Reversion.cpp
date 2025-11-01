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
    int x, y, z;
    cin >> x >> y >> z;
    int a = 0, b = 0, c = 0;
    for(int i = 0; i< 31; i++){
        int a1 = ((x>>i)&1), a2 = ((y>>i)&1), a3 = (z>>i)&1;
        int sum = a1 + a2 + a3;
        if(sum == 2){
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