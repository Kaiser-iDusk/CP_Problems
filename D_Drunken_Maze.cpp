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
 
const int dx[4] = {-1, 0, 0, 1};
const int dy[4] = {0, -1, 1, 0};
 
void omynous(){
    int n, m;
    cin >> n >> m;
    vector<string> buff(n);
    int x1, y1, x2, y2;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            char ch; cin >> ch;
            if(ch == 'S') x1 = i, y1 = j;
            if(ch == 'T') x2 = i, y2 = j;
            buff[i].push_back(ch);
        }
    }

    // visited[x][y][dir][steps]
    bool vis[n][m][4][4]; // adjust sizes as per constraints
    memset(vis, 0, sizeof(vis));

    queue<array<int,5>> q; // {dist, x, y, dir, steps}
    q.push({0, x1, y1, -1, 0});

    while(!q.empty()){
        auto [d, x, y, dir, steps] = q.front(); q.pop();
        if(x == x2 && y == y2){
            cout << d << "\n";
            return;
        }

        for(int k = 0; k < 4; k++){
            int nx = x + dx[k], ny = y + dy[k];
            if(nx < 0 || ny < 0 || nx >= n || ny >= m || buff[nx][ny] == '#') continue;
            int nsteps = (k == dir) ? steps + 1 : 1;
            if(nsteps > 3) continue;
            if(vis[nx][ny][k][nsteps]) continue;
            vis[nx][ny][k][nsteps] = true;
            q.push({d+1, nx, ny, k, nsteps});
        }
    }
    cout << "-1\n";
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    omynous();
    return 0;
}
