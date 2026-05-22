/*
    Name: Vietnam Southern ICPC Contest 2024
    Copyright:
    Author: Justinianus
    Date: 13-10-2024 10:16:56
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
const string FNAME = "K";
const ll MOD = 1e9 + 7;

struct pacman {
    ll x, y, dir;
};

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, p, m, lastZ = -1; cin >> n >> p >> m;
    pacman cur = {0, 0, 1};
    vector<pacman> vp(p);
    vector<pair<char, ll>> vm(m);
    for (pacman &p: vp) cin >> p.x >> p.y >> p.dir, --p.dir;
    for (ll i = 0; i < m; ++i) {
        cin >> vm[i].F >> vm[i].S;
        if (vm[i].F == 'Z') {
            lastZ = i;
        }
    }
    if (lastZ != -1) {
        for (pacman &p: vp) {
            p.x = vm[lastZ].S / n;
            p.y = vm[lastZ].S % n;
        }
    }
    for (ll i = 0; i < max(lastZ, 0LL); ++i) {
        if (vm[i].F == 'R') {
            cur.dir = (cur.dir + vm[i].S) % 4;
        }
    }
    for (ll i = max(lastZ, 0LL); i < m; ++i) {
        if (vm[i].F == 'A') {
            if (!cur.dir) {
                cur.x = (cur.x - vm[i].S) % n;
            } else if (cur.dir == 1) {
                cur.y = (cur.y + vm[i].S) % n;
            } else if (cur.dir == 2) {
                cur.x = (cur.x + vm[i].S) % n;
            } else {
                cur.y = (cur.y - vm[i].S) % n;
            }
            cout << cur.x << ' ' << cur.y << '\n';
        } else if (vm[i].F == 'R') {
            cur.dir = (cur.dir + vm[i].S) % 4;
        }
    }
    // cout << cur.x << ' ' << cur.y << '\n';
    for (pacman p: vp) {
        p.dir = (p.dir + cur.dir + 3) % 4;
        // cout << p.x << ' ' << p.y << ' ' << p.dir << '\n';
        if (!p.dir) {
            p.x = (p.x - cur.y + n) % n;
            p.y = (p.y + cur.x + n) % n;
        } else if (p.dir == 1) {
            p.x = (p.x + cur.x + n) % n;
            p.y = (p.y + cur.y + n) % n;
        } else if (p.dir == 2) {
            p.x = (p.x + cur.y + n) % n;
            p.y = (p.y - cur.x + n) % n;
        } else {
            p.x = (p.x - cur.x + n) % n;
            p.y = (p.y - cur.y + n) % n;
        }
        cout << p.x << ' ' << p.y << '\n';
    }
    return EXIT_SUCCESS;
}
// o x x o x
// x x x x x
// x x x x x
// x x x x x
// x x x x x