/*******************************************************
* Author      : SHIRSENDU
* Handle      : _omynous
*******************************************************/
 
#include <bits/stdc++.h>
using namespace std;
 
#define int long long
#define vi vector<int>
#define pb push_back
#define CODE_BY_OMYNOUS std::ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) x.begin(), x.end()
 
const int mod = 1e9+7;
 
class BIT{
    vector<int> arr;
    int N;
public:
    BIT(int n){
        N = n;
        arr.resize((n+1), 0);
    }
    void update(int idx, int old, int val){
        if(idx < 1 || idx > N) return;
        while(idx <= N){
            arr[idx] -= old;
            arr[idx] += val;
            idx += (idx & (-idx));  
        }
    }
    int query(int idx){
        if(idx < 1 || idx > N) return 0;
        int ans = 0;
        while(idx > 0){
            ans += arr[idx];
            idx -= (idx & (-idx));
        }
        return ans;
    }
    void build(vector<int>& nums){
        for(int i = 0; i< N; i++) update((i+1), 0, nums[i]);
    }
    void print(){
        for(int i = 1; i<= N; i++) cout << arr[i] << " ";
        cout << "\n";
    }
};

void omynous(){
    int n, q;
    cin >> n >> q;
    vi v(n);
    for(auto& i: v) cin >> i;
    
    BIT bt(n);
    bt.build(v);

    // bt.print();

    while(q--){
        int mode, l, r;
        cin >> mode >> l >> r;
        if(mode == 1){
            bt.update(l, v[l-1], r);
            v[l-1] = r;
        }
        else{
            cout << (bt.query(r) - bt.query(l-1)) << "\n";
        }
    }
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