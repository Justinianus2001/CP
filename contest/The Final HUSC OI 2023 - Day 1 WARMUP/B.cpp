/*
    Name: The Final HUSC OI 2023 - Day 1 WARMUP
    Copyright:
    Author: Justinianus
    Date: 01-12-2023 21:05:01
    Description: 
*/
#pragma once
#pragma optimize("I_LOVE_U")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define F first
#define S second
typedef long long ll;
typedef long double lf;
template <typename T> using ordered_set = tree<ll, null_type, less<ll>, rb_tree_tag, tree_order_statistics_node_update>;
const lf PI = acos(-1);
const string FNAME = "B";
const ll MOD = 1e9 + 7;
const ll N = 200005;
const ll M = 300005;

ll n, m, q;
vector<ll> g[N], v[N];
ll d[N], tlog[N], pre[N], num[N], pos[N], in[N], ans[N];
bool vis[N];

struct Node {
    ll id, dis;
    bool operator < (const Node &other) const {
        return dis > other.dis;
    }
};
priority_queue<Node> pq;
queue<ll> qq;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m, q; cin >> n >> m >> q;
    vector<vector<pair<ll, ll>>> edge(n);
    while (m --) {
        ll x, y, z; cin >> x >> y >> z;
        g[x].push_back(y);
        v[x].push_back(z);
    }
    for (ll i = 1; i <= q; i ++) {
        cin >> tlog[i];
    }

    for (ll i = 1; i <= n; i ++) {
        d[i] = 1e18;
        pos[i] = -1;
    }
    d[1] = 0;
    pq.push({1, 0});
    while (pq.size()) {
        ll u = pq.top().id, du = pq.top().dis; pq.pop();
        if (vis[u]) {
            continue;
        }
        vis[u] = 1;
        ll sz = g[u].size();
        for (ll i = 0; i < sz; i ++) {
            ll y = g[u][i], w = v[u][i];
            if (d[y] > du + w) {
                d[y] = du + w;
                in[y] = 1;
                pq.push({y, d[y]});
            } else if (d[y] == du + w) {
                in[y] ++;
            }
        }
    }
    sort(tlog + 1, tlog + q + 1);
    if (!tlog[1]) {
        pos[1] = 1;
    } else {
        pos[1] = 0;
    }
    tlog[q + 1] = 1e18;

    qq.push(1);
    num[1] = 1;
    while (qq.size()) {
        ll u = qq.front(); qq.pop();
        ll sz = g[u].size();
        for (ll i = 0; i < sz; i ++) {
            ll y = g[u][i], w = v[u][i];
            if (d[y] == d[u] + w) {
                in[y] --;
                if (pos[u] != -1 && d[y] <= tlog[pos[u] + 1]) {
                    if (d[y] == tlog[pos[u] + 1]) {
                        pos[y] = max(pos[y], pos[u] + 1);
                    } else {
                        pos[y] = max(pos[y], pos[u]);
                    }
                    if (!num[y]) {
                        num[y] = num[u];
                    } else if (num[y] > 0) {
                        num[y] = 2;
                    }
                    pre[y] = u;
                }
                if (!in[y]) {
                    qq.push(y);
                }
            }
        }
    }
    if (!num[n] || pos[n] != q) {
        cout << 0;
    } else if (num[n] > 1) {
        cout << 1;
    } else {
        ll u = n, cnt = 0;
        while (u != 1) {
            ans[cnt++] = u;
            u = pre[u];
        }
        ans[cnt++] = 1;
        cout << min(cnt, 100000LL) << '\n';
        for (ll i = cnt - 1; i >= 0; i --) {
            cout << ans[i] << '\n';
        }
    }
    return EXIT_SUCCESS;
}