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
    int n, m;
    cin >> n >> m;
    vi a1(m);
    for(auto& it: a1) cin >> it;
    bool sorted = true;
    for(int i = 0; i< m-1; i++) {
        if(a1[i] >= a1[i+1]){
            sorted = false;
            break;
        }
    }
    if(!sorted) {
        cout << 1 << "\n";
        return;
    }
    int l = a1[0], r = a1[m-1];
    int maxi = (n+1)-l;
    int mini = (n+1)-r;
    cout << mini << "\n";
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