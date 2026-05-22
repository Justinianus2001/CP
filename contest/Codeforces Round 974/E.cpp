/*
    Name: Codeforces Round 974
    Copyright:
    Author: Justinianus
    Date: 21-09-2024 22:19:51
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
    ll t; cin >> t;
    while (t --) {
        ll n, m, h, res = LLONG_MAX; cin >> n >> m >> h;
        vector<vector<pair<ll, ll>>> edge(n);
        vector<bool> horse(n), visited(n), visitedH(n);
        vector<ll> res1(n, LLONG_MAX), res2(n, LLONG_MAX), res1H(n, LLONG_MAX), res2H(n, LLONG_MAX);
        for (ll i = 0; i < h; ++i) {
            ll x; cin >> x;
            horse[x - 1] = true;
        }
        while (m --) {
            ll u, v, w; cin >> u >> v >> w, --u, --v;
            edge[u].push_back({v, w});
            edge[v].push_back({u, w});
        }
        priority_queue<pair<ll, pair<ll, bool>>> pQueue, pQueueH;
        if (!horse[0]) {
            res1[0] = 0;
            pQueue.push({0, {0, horse[0]}});
        } else {
            res1H[0] = 0;
            pQueueH.push({0, {0, horse[0]}});
        }
        while (pQueue.size()) {
            ll cur = pQueue.top().S.F;
            bool haveHorse = pQueue.top().S.S;
            pQueue.pop();
            if (!haveHorse && !visited[cur]) {
                visited[cur] = true;
                for (pair<ll, ll> next: edge[cur]) {
                    ll nextVertex = next.F, nextVal = next.S / (1 + (ll)haveHorse);
                    bool nextHaveHorse = haveHorse || horse[nextVertex];
                    if (!nextHaveHorse && res1[cur] + nextVal < res1[nextVertex] && res1[cur] != LLONG_MAX) {
                        res1[nextVertex] = res1[cur] + nextVal;
                        pQueue.push({-res1[nextVertex], {nextVertex, nextHaveHorse}});
                    }
                    if (nextHaveHorse && res1[cur] + nextVal < res1H[nextVertex] && res1[cur] != LLONG_MAX) {
                        res1H[nextVertex] = res1[cur] + nextVal;
                        pQueueH.push({-res1H[nextVertex], {nextVertex, nextHaveHorse}});
                    }
                }
            }
        }
        while (pQueueH.size()) {
            ll cur = pQueueH.top().S.F;
            bool haveHorse = pQueueH.top().S.S;
            pQueueH.pop();
            if (haveHorse && !visitedH[cur]) {
                visitedH[cur] = true;
                for (pair<ll, ll> next: edge[cur]) {
                    ll nextVertex = next.F, nextVal = next.S / (1 + (ll)haveHorse);
                    if (res1H[cur] + nextVal < res1H[nextVertex] && res1H[cur] != LLONG_MAX) {
                        res1H[nextVertex] = res1H[cur] + nextVal;
                        pQueueH.push({-res1H[nextVertex], {nextVertex, haveHorse || horse[nextVertex]}});
                    }
                }
            }
        }
        fill(begin(visited), end(visited), false);
        fill(begin(visitedH), end(visitedH), false);
        if (!horse[n - 1]) {
            res2[n - 1] = 0;
            pQueue.push({0, {n - 1, horse[n - 1]}});
        } else {
            res2H[n - 1] = 0;
            pQueueH.push({0, {n - 1, horse[n - 1]}});
        }
        while (pQueue.size()) {
            ll cur = pQueue.top().S.F;
            bool haveHorse = pQueue.top().S.S;
            pQueue.pop();
            if (!haveHorse && !visited[cur]) {
                visited[cur] = true;
                for (pair<ll, ll> next: edge[cur]) {
                    ll nextVertex = next.F, nextVal = next.S / (1 + (ll)haveHorse);
                    bool nextHaveHorse = haveHorse || horse[nextVertex];
                    if (!nextHaveHorse && res2[cur] + nextVal < res2[nextVertex] && res2[cur] != LLONG_MAX) {
                        res2[nextVertex] = res2[cur] + nextVal;
                        pQueue.push({-res2[nextVertex], {nextVertex, nextHaveHorse}});
                    }
                    if (nextHaveHorse && res2[cur] + nextVal < res2H[nextVertex] && res2[cur] != LLONG_MAX) {
                        res2H[nextVertex] = res2[cur] + nextVal;
                        pQueueH.push({-res2H[nextVertex], {nextVertex, nextHaveHorse}});
                    }
                }
            }
        }
        while (pQueueH.size()) {
            ll cur = pQueueH.top().S.F;
            bool haveHorse = pQueueH.top().S.S;
            pQueueH.pop();
            if (haveHorse && !visitedH[cur]) {
                visitedH[cur] = true;
                for (pair<ll, ll> next: edge[cur]) {
                    ll nextVertex = next.F, nextVal = next.S / (1 + (ll)haveHorse);
                    if (res2H[cur] + nextVal < res2H[nextVertex] && res2H[cur] != LLONG_MAX) {
                        res2H[nextVertex] = res2H[cur] + nextVal;
                        pQueueH.push({-res2H[nextVertex], {nextVertex, haveHorse || horse[nextVertex]}});
                    }
                }
            }
        }
        for (ll i = 0; i < n; ++i) {
            res = min(res, max(min(res1[i], res1H[i]), min(res2[i], res2H[i])));
        }
        cout << (res == LLONG_MAX ? -1 : res) << '\n';
    }
    return EXIT_SUCCESS;
}