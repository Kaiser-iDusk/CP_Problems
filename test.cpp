/*******************************************************
* Author      : SHIRSENDU (adaptation)
* Problem idea: choose m party cities; for each non-party city choose an outgoing
*               pointer so every path reaches a party-city. Solve by Edmonds
*               (minimum arborescence) on reversed edges + super-root.
*******************************************************/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = (ll)9e18;

struct Edge {
    int u, v;
    ll w;
    Edge() {}
    Edge(int _u,int _v,ll _w):u(_u),v(_v),w(_w){}
};

// Chu-Liu / Edmonds' algorithm for minimum arborescence
// Returns pair(total_cost, success). If impossible (some node unreachable) returns (INF, false).
pair<ll,bool> edmonds(int N, int root, const vector<Edge>& edges) {
    ll res = 0;
    vector<Edge> E = edges;
    while (true) {
        // 1) For each node, find minimum incoming edge
        vector<ll> in(N, INF);
        vector<int> pre(N, -1);
        for (const auto &e : E) {
            if (e.u != e.v && e.w < in[e.v]) {
                in[e.v] = e.w;
                pre[e.v] = e.u;
            }
        }
        in[root] = 0; // root does not need incoming edge
        // check for unreachable
        for (int i = 0; i < N; ++i) {
            if (in[i] == INF) return {INF, false};
        }
        // 2) detect cycles
        int cntnode = 0;
        vector<int> id(N, -1), vis(N, -1);
        for (int i = 0; i < N; ++i) res += in[i];
        for (int i = 0; i < N; ++i) {
            int v = i;
            // follow pre to detect cycles
            while (vis[v] != i && id[v] == -1 && v != root) {
                vis[v] = i;
                v = pre[v];
            }
            if (v != root && id[v] == -1) {
                // found a cycle, assign id
                for (int u = pre[v]; u != v; u = pre[u]) id[u] = cntnode;
                id[v] = cntnode++;
            }
        }
        if (cntnode == 0) break; // no cycles -> done
        for (int i = 0; i < N; ++i) if (id[i] == -1) id[i] = cntnode++;
        // 3) contract cycles and build new graph
        vector<Edge> newE;
        for (const auto& e : E) {
            int u = id[e.u], v = id[e.v];
            ll w = e.w;
            if (u != v) {
                // subtract in[e.v] (minimum incoming to original v) from edge weight
                w -= in[e.v];
                newE.emplace_back(u, v, w);
            }
        }
        N = cntnode;
        root = id[root];
        E.swap(newE);
    }
    return {res, true};
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        int n, m;
        long long MOD;
        long long off;
        cin >> n >> m >> MOD >> off;
        ll answer = INF;

        // iterate over all masks with exactly m bits
        int totalMasks = 1 << n;
        for (int mask = 0; mask < totalMasks; ++mask) {
            if (__builtin_popcount((unsigned)mask) != m) continue;

            // mark party cities
            vector<int> isParty(n, 0);
            for (int i = 0; i < n; ++i) if (mask & (1<<i)) isParty[i] = 1;

            // collect non-party cities and assign reindeer id r = 1..k in increasing city index
            vector<int> nonParty;
            for (int i = 0; i < n; ++i) if (!isParty[i]) nonParty.push_back(i);
            int k = (int)nonParty.size(); // should be n-m

            // build edges for Edmonds:
            // nodes 0..n-1 are cities, node n is super-root S
            int S = n;
            vector<Edge> edges;
            // add zero-cost edges S -> p for party nodes
            for (int i = 0; i < n; ++i) if (isParty[i]) edges.emplace_back(S, i, 0LL);

            // assign reindeer id: rc = 1..k in ascending city-index of non-party
            // We'll map city v -> its r by scanning nonParty
            unordered_map<int,int> r_of;
            for (int idx = 0; idx < k; ++idx) {
                r_of[ nonParty[idx] ] = idx + 1;
            }

            // For each non-party city v, we need candidate original edges v -> u for any u in [0..n-1].
            // For Edmonds we add reversed edges u -> v with weight cost(v->u).
            for (int v : nonParty) {
                int r = r_of[v];
                // iterate all possible destinations u (party or non-party)
                for (int u = 0; u < n; ++u) {
                    // compute cost of travelling from city (v) to city (u) with reindeer r
                    // replicate the expression you used earlier carefully with 1-based-like adjustments:
                    // val = ((v+1+off) * (v+u+2+off) * (v+u+2+ r + off)) % MOD + 1
                    // do modular multiplication to avoid overflow
                    ll a = (ll)(v + 1) + off;
                    ll b = (ll)(v + u + 2) + off;
                    ll c = (ll)(v + u + 2 + r) + off;
                    a %= MOD; b %= MOD; c %= MOD;
                    ll val = ( (__int128)a * b ) % MOD;
                    val = ( (__int128)val * c ) % MOD;
                    val = (val + 1) % ( (ll) (8e18) ); // keep it small, but we will sum with ll
                    // The cost used in earlier code was val = ... % MOD + 1. Use that.
                    ll cost = ( ( (__int128)((((ll)a*b)%MOD) * c) ) % MOD ) + 1;
                    // add reversed edge u -> v with weight 'cost'
                    edges.emplace_back(u, v, cost);
                }
            }

            // run Edmonds on graph with N = n+1, root = S
            auto [cost, ok] = edmonds(n + 1, S, edges);
            if (ok) answer = min(answer, cost);
            // else if not ok, skip (unreachable), though with S->party edges present it should be ok
        }

        if (answer == INF) cout << "-1\n";
        else cout << answer << "\n";
    }
    return 0;
}
