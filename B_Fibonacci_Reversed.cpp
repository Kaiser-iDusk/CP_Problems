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

int f(int x){
    int ans = 0;
    while(x>0){
        ans = 10*ans + (x%10);
        x /= 10;
    }
    return ans;
}
 
void omynous(){
    int x, y;
    cin >> x >> y;
    int a1 = x, a2 = y, a3 = 0;
    for(int i = 3; i<= 10; i++){
        a3 = f(a1 + a2);
        a1 = a2;
        a2 = a3;
    }
    cout << a3 << "\n";
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int _ = 1;
    // cin >> _;
    while(_--){
        omynous();
    }
    return 0;
}