/*
    Name: 2023-2024 ICPC NERC (NEERC), Kyrgyzstan Qualification Contest
    Copyright:
    Author: Justinianus
    Date: 12-11-2024 11:58:04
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n, m; cin >> n >> m;
        vector<vector<ll>> edge(n);
        vector<ll> res(n, -1);
        vector<bool> visited(n, false);
        bool ok = true;
        while (m --) {
            ll x, y; cin >> x >> y;
            --x, --y;
            edge[x].push_back(y);
            edge[y].push_back(x);
        }
        for (ll i = 0; i < n; ++i) {
            if (!visited[i]) {
                queue<ll> q;
                q.push(i);
                visited[i] = true;
                res[i] = 0;
                while (!q.empty()) {
                    ll u = q.front();
                    q.pop();
                    for (ll v : edge[u]) {
                        if (!visited[v]) {
                            visited[v] = true;
                            res[v] = res[u] ^ 1;
                            q.push(v);
                        } else {
                            if (res[v] == res[u]) {
                                ok = false;
                                goto END;
                            }
                        }
                    }
                }
            }
        }
        END:;
        cout << (ok ? "YES" : "NO") << '\n';
    }
    return EXIT_SUCCESS;
}