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

const int MOD_CONST = 1e9 + 7;

struct UnionFind {
    vector<int> p, sz;
    UnionFind(int nodes) {
        p.resize(nodes);
        sz.assign(nodes, 1);
        iota(all(p), 0);
    }

    int leader(int x) {
        if (p[x] == x) return x;
        return p[x] = leader(p[x]);
    }

    bool link(int u, int v) {
        u = leader(u);
        v = leader(v);
        if (u == v) return false;
        if (sz[u] < sz[v]) swap(u, v);
        p[v] = u;
        sz[u] += sz[v];
        return true;
    }
};

void omynous() {
    int segmentsCount;
    cin >> segmentsCount;
    vector<tuple<int, int, int>> segInfo(segmentsCount);
    set<int> pointsSet;

    for (int i = 0; i < segmentsCount; ++i) {
        int x, y;
        cin >> x >> y;
        segInfo[i] = {x, y, i};
        pointsSet.insert(x);
        pointsSet.insert(y);
    }

    map<int, int> comp;
    int compressIndex = 0;
    for (int pt : pointsSet) comp[pt] = compressIndex++;

    for (auto& [l, r, idx] : segInfo) {
        l = comp[l];
        r = comp[r];
    }

    sort(all(segInfo), [](const auto& A, const auto& B) {
        return (get<1>(A) - get<0>(A)) > (get<1>(B) - get<0>(B));
    });

    UnionFind uf(2 * segmentsCount + 10);
    vector<pair<int, int>> chosenSegments;
    vector<int> chosenIndices;

    for (auto& [l, r, idx] : segInfo) {
        if (uf.link(l, r)) {
            chosenSegments.emplace_back(l, r);
            chosenIndices.push_back(idx + 1);
        }
    }

    sort(all(chosenSegments));
    int totalUnion = 0, left = -1, right = -1;
    for (auto [u, v] : chosenSegments) {
        if (u > right) {
            totalUnion += right - left;
            left = u;
            right = v;
        } else {
            right = max(right, v);
        }
    }
    totalUnion += right - left;

    cout << chosenIndices.size() << "\n";
    sort(all(chosenIndices));
    for (int id : chosenIndices) cout << id << " ";
    cout << "\n";
}

int32_t main() {
    CODE_BY_OMYNOUS;
    int testCases = 1;
    cin >> testCases;
    while (testCases--) {
        omynous();
    }
    return 0;
}
