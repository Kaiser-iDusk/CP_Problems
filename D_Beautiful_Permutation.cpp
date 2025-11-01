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
    int sp = 0, sa = 0;
    cout << "1 1 " << n << "\n";
    cout.flush();
    cin >> sp;
    cout << "2 1 " << n << "\n";
    cout.flush();
    cin >> sa;
    int len = sa-sp;
    int lo = 1, hi = n;
    while(lo <= hi){
        int mid = (lo + hi) >> 1;
        cout << "1 1 " << mid << "\n";
        cout.flush();
        cin >> sp;
        cout << "2 1 " << mid << "\n";
        cout.flush();
        cin >> sa;
        int dif = sa-sp;
        if(dif == 0){
            lo = mid+1;
        }
        else if(dif<=len){
            lo = (mid-dif+1);
            break;
        }
        else{
            hi = mid-1;
        }
    }
    hi = lo + len - 1;
    cout << "! " << lo << " " << hi << "\n";
    cout.flush();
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