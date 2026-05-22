/*
    Name: The Final HUSC OI 2023 - Day 2 WELCOME TO MANHATTAN
    Copyright:
    Author: Justinianus
    Date: 02-12-2023 21:28:42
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
const string FNAME = "A";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll x1, x2, q; cin >> x1 >> x2 >> q;
    map<ll, bool> ok;
    set<pair<ll, ll>> l, r;
    while (q --) {
        char ch; cin >> ch;
        if (ch == '+') {
            ll x, y, z; cin >> x >> y >> z;
            if (y <= x1 && z >= x1) {
                l.insert({-z, x});
                ok[x] = true;
            }
            if (z >= x2 && y <= x2) {
                r.insert({y, x});
                ok[x] = true;
            }
        } else {
            ll x; cin >> x;
            ok[x] = false;
        }
        while (l.size() && !ok[begin(l)->S]) l.erase(begin(l));
        while (r.size() && !ok[begin(r)->S]) r.erase(begin(r));
        if ((l.size() && -begin(l)->F >= x2) || (r.size() && begin(r)->F <= x1)) {
            cout << "1\n";
        } else if (l.size() && r.size() && -rbegin(l)->F >= begin(r)->F) {
            cout << "2\n";
        } else {
            cout << "-1\n";
        }
    }
    return EXIT_SUCCESS;
}