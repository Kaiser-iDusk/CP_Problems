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
    vi ans((n<<1), 0);
    ans[0] = ans[n] = n;
    int i = n-1, j = n+1, val = 1;
    while(j< 2*n) {
        ans[i--] = ans[j++] = val;
        val++;
    }
    for(auto it: ans) cout << it << " ";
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