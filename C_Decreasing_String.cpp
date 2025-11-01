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
    string s;
    int k;
    cin >> s;
    cin >> k;
    stack<int> stk;
    int n = s.length();
    vi mp(n+1, 0);
    int cnt = 1;
    for(int i = 0; i< n; i++){
        while(!stk.empty() && s[stk.top()] > s[i]){
            mp[cnt++] = stk.top();
            stk.pop();
        }
        stk.push(i);
    }
    while(!stk.empty()){
        mp[cnt++] = stk.top();
        stk.pop();
    }
    int sub = n, cnt2 = 1;
    unordered_set<int> active;
    while(k>0){
        if(k-sub <= 0){
            int j = 0;
            for(int i = 0; i< n; i++){
                if(active.find(i) != active.end()) continue;
                else{
                    j++;
                    if(j == k) {
                        cout << s[i];
                        return;
                    }
                }
            }
        }
        else{
            k -= sub;
            active.insert(mp[cnt2]);
            cnt2++;
            sub--;
        }
    }
    cout << "0\n";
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