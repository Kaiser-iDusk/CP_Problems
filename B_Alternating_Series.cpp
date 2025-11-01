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
    if(n == 2){
        cout << "-1 2" << "\n";
        return;
    }
    if(n % 2 == 0){
        int val[2] = {-1, 3};
        for(int i = 0; i< n-2; i++){
            cout << val[(i%2)] << " ";
        }
        cout << "-1 2\n";
    }
    else{
        int val[2] = {-1, 3};
        for(int i = 0; i< n; i++){
            cout << val[(i%2)] << " ";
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