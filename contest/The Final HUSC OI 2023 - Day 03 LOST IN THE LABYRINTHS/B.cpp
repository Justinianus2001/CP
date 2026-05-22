/*
    Name: The Final HUSC OI 2023 - Day 03 LOST IN THE LABYRINTHS
    Copyright:
    Author: Justinianus
    Date: 03-12-2023 19:55:41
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

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    string res = "#";
    for (char i = 'A'; i <= 'Z'; i ++) {
        res += i;
    }
    for (char i = 'a'; i <= 'z'; i ++) {
        res += i;
    }
    ll n, m, idx = 0; cin >> n >> m;
    vector<string> vs(n);
    vector<vector<ll>> val(n, vector<ll>(m));
    for (string &s : vs) cin >> s;
    function<ll(ll, ll, ll)> check = [&] (ll x, ll y, ll len) {
        if (x + len >= n || y + len >= m) return -1;
        ll cnt = 0;
        for (ll i = x; i <= x + len; i ++) {
            for (ll j = y; j <= y + len; j ++) {
                if (vs[i][j] == '$') cnt ++;
                else if (vs[i][j] == '#' || val[i][j]) return -1;
            }
        }
        return !cnt ? 1 : cnt == 1 ? 2 : -1;
    };
    function<void(ll, ll, ll, ll)> color = [&] (ll x, ll y, ll len, ll z) {
        for (ll i = x; i <= x + len; i ++) {
            for (ll j = y; j <= y + len; j ++) {
                val[i][j] = z;
            }
        }
    };
    function<bool(ll)> Try = [&] (ll cur) {
        if (cur == n * m) {
            return true;
        }
        ll x = cur / m, y = cur % m;
        if (val[x][y] || vs[x][y] == '#') return Try(cur + 1);
        for (ll i = 0;; i ++) {
            ll res = check(x, y, i);
            if (res == -1) break;
            if (res != 1) {
                color(x, y, i, ++idx);
                if (Try(cur + 1)) return true;
                idx --;
                color(x, y, i, 0);
            }
        }
        return false;
    };
    if (Try(0)) {
        for (vector<ll> &v : val) {
            for (ll &i : v) {
                cout << res[i];
            }
            cout << '\n';
        }
    } else {
        cout << "elgnatcer";
    }
    return EXIT_SUCCESS;
}