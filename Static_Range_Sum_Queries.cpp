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

class BIT{
    vector<int> arr;
    int N;
public:
    BIT(int n){
        N = n;
        arr.resize(N+1, 0);
    }
    void update(int idx, int val){
        while(idx <= N){
            arr[idx] += val;
            idx += (idx & (-idx));
        }
    }
    void build(vector<int>& nums){
        for(int i = 0; i< N; i++){
            update((i+1), nums[i]);
        }
    }
    int query(int idx){
        if(idx > N || idx< 1) return 0;
        int ans = 0;
        while(idx > 0){
            ans += arr[idx];
            idx -= (idx & (-idx));
        }
        return ans;
    }
    void print(){
        for(int i = 1; i<= N; i++){
            cout << arr[i] << " ";
        }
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
        int l, r;
        cin >> l >> r;
        cout << (bt.query(r) - bt.query(l-1)) << "\n";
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