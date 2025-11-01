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
 
void omynous(int tc){
    int n, a, b;
    cin >> n >> a >> b;
    vi ans;
    for(int i = 1; i< n; i++){
        ans.pb(1);
    }
    int last = 1;
    if(b%a == 0){
        ans.pb(a);
        last = a;
    }
    else{
        for(int j = a; j>= 1; j--){
            if((b - j) % a == 0){
                ans.pb(j);
                last = j;
                break;
            }
        }
    }
    int need = b / last;
    for(int i = n+1; i< 2*n; i++){
        ans.pb(1);
    }
    ans.pb(need);
    cout << "Case #" << tc << ": ";
    for(auto& it: ans){
        cout << it << " ";
    }
    cout << "\n";
}
 
int32_t main(){
    CODE_BY_OMYNOUS;

    freopen("final_product_chapter_1_input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int _ = 1;
    cin >> _;
    int tc = 1;
    while(_--){
        omynous(tc);
        tc++;
    }
    return 0;
}