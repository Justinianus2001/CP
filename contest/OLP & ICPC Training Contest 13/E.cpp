/*
    Name: OLP & ICPC Training Contest 13
    Copyright:
    Author: Justinianus
    Date: 11-09-2024 20:56:12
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
const string FNAME = "E";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, s = 0, mx = 0, pos = 1, temp; cin >> n;
    vector<vector<pair<ll, ll>>> edge(n + 1);
    vector<bool> visited(n + 1);
    for (ll i = 0; i < n; ++i) {
        ll x, y, z; cin >> x >> y >> z;
        edge[x].push_back({y, z});
        edge[y].push_back({x, z});
    }
    for (ll i = 1; i <= n; ++i) {
        if (edge[i].size() == 1) {
            ll cur = 0, curPos = i;
            visited[i] = true;
            while (edge[curPos].size() < 3) {
                for (auto [u, w]: edge[curPos]) {
                    if (!visited[u]) {
                        cur += w;
                        if (edge[u].size() < 3) {
                            visited[pos] = true;
                        }
                        break;
                    }
                }
            }
            pos = i;
            break;
        }
    }
    if (pos == -1) {
        cout << s - mx;
    } else {
        vector<bool> visited(n + 1);
        visited[pos] = true;
        ll res = 0;
        
        s = 0, mx = 0, temp = pos;
        do {
            for (auto [u, w]: edge[pos]) {
                if (!visited[u]) {
                    s += w, mx = max(mx, w);
                    visited[pos] = true;
                    pos = u;
                    goto NEXT;
                }
            }
            for (auto [u, w]: edge[pos]) {
                if (u == temp) {
                    s += w, mx = max(mx, w);
                    visited[pos] = true;
                    pos = u;
                    break;
                }
            }
            NEXT:;
        } while (pos != temp);
        cout << s - mx + res;
    }
    return EXIT_SUCCESS;
}