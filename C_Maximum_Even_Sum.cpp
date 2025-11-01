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
    int a , b;
    cin >> a >> b;
    int num = (a + b ) % 2 == 0 ? a + b : -1;
    if(a % 2 && b % 2 ){
        cout << (a * b ) + 1 << endl;
        return;
    }
    else if(a % 2 && b % 2 == 0){
        int val = ((a * b) / 2  + 2) % 2 == 0 ? (a * b) / 2  + 2 : -1;
        num = max(num , val);
        cout << num << endl;
        return;
    }
    else if(a % 2 == 0 && b % 2){
        cout << -1 << endl;
        return;
    }
    else{
        num = max(num ,(a * b) / 2  + 2);
        cout << num << endl;
        return;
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