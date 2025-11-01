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
    int n;cin>>n;
    vi a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    sort(all(a));
    int cnt=0;
    int i=0,j=n-1;
    int ans=0;
    while(i!=j){
        cnt+=a[i];
        ans+=a[i];
        if(cnt<a[j]){
            a[i]=0;
            i++;
            continue;
        }
        else {
            a[i]=cnt-a[j];
            ans-=a[i];
            a[j]=0;
            ans++;
            j--;
            cnt=0;
        }
    }
    if(a[i]==1) ans++;
    else  if (a[i]!=0){
        a[i]-=cnt;
        // cout<<a[i]<<nl;
        ans+= a[i]/2+1+a[i]%2;
    }
    cout<<ans<<"\n";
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