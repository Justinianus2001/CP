/*
    Name: DYTECHLAB ALGORITHMS BATTLE 2023
    Copyright:
    Author: Justinianus
    Date: 02-12-2023 15:23:23
    Description: 
*/
#include <bits/stdc++.h>
using namespace std;
#define F first
#define S second

const string FNAME = "G";
const int block_size = 450;
const int N = 1e5;

int timeVisit = 0;
vector<vector<int>> divisor(N + 1);
vector<vector<int>> cnt(block_size + 10, vector<int>(100001, 0));
vector<vector<int>> visited(block_size + 10, vector<int>(100001, 0));

void Solve() {
    timeVisit++;
    int n; cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];

    vector<pair<int, int>> edges;
    vector<vector<int>> adj(n + 1);
    for (int i = 1; i < n; i++) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
        edges.push_back({u, v});
    }

    int dfsTime = 0;
    vector<int> in(n + 1, 0), out(n + 1, 0);
    function<void(int, int)> dfs = [&](int u, int p) {
        in[u] = ++dfsTime;
        for (int v : adj[u]) if (v != p) dfs(v, u);
        out[u] = dfsTime;
    };
    dfs(1, 1);

    vector<int> b(n);
    for (int i = 1; i <= n; i++) b[in[i] - 1] = a[i];

    for (int i = 0; i < n; i++) {
        int val = b[i];
        for (int d: divisor[val]) {
            if (visited[i / block_size][d] != timeVisit) {
                visited[i / block_size][d] = timeVisit;
                cnt[i / block_size][d] = 0;
            }
            cnt[i / block_size][d]++;
        }
    }

    auto query = [&](int l, int r, int k) {
        int blockL = (l + block_size - 1) / block_size;
        int blockR = r / block_size;
        if (blockL >= blockR) {
            int sum = 0;
            for (int i = l; i <= r; ++i)
                if (b[i] % k == 0) ++sum;
            return sum;
        }
        
        int sum = 0;
        for (int i = blockL; i < blockR; ++i) {
            if (visited[i][k] != timeVisit) {
                visited[i][k] = timeVisit;
                cnt[i][k] = 0;
            }
            sum += cnt[i][k];
        }
            
        for (int i = l, lim = blockL * block_size; i < lim; ++i)
            if (b[i] % k == 0) ++sum;
            
        for (int i = blockR * block_size; i <= r; ++i)
            if (b[i] % k == 0) ++sum;
            
        return sum;
    };

    int q; cin >> q;
    while (q--) {
        int id, k; cin >> id >> k;
        if (in[edges[id - 1].F] > in[edges[id - 1].S]) swap(edges[id - 1].F, edges[id - 1].S);
        int u = edges[id - 1].S;
        int ans = query(in[u] - 1, out[u] - 1, k);
        cout << max(query(0, n - 1, k) - ans, ans) << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }

    for (int i = 1; i <= N; i++)
        for (int j = i; j <= N; j += i)
            divisor[j].push_back(i);

    int nTest; cin >> nTest;
    while (nTest--) Solve();
    return EXIT_SUCCESS;
}