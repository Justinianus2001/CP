/*
    Name: The 2023 ICPC Asia Macau Regional Contest (The 2nd Universal Cup. Stage 15 Macau)
    Copyright:
    Author: Justinianus
    Date: 10-11-2024 09:16:48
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

struct node {
    ll id, val;
};

vector<vector<ll>> res(10000, vector<ll>(10000, 0));

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n; cin >> n;
    bool ok = true;
    vector<string> vs(n);
    vector<node> row(n), col(n);
    for (string &s: vs) {
        cin >> s;
        // s = string (n, '-');
    }
    for (ll i = 0; i < n; ++i) {
        cin >> row[i].val;
        // row[i].val = 2000;
        row[i].id = i;
    }
    for (ll i = 0; i < n; ++i) {
        cin >> col[i].val;
        // col[i].val = 2000;
        col[i].id = i;
    }
    for (ll i = 0; i < n; ++i) {
        for (ll j = 0; j < n; ++j) {
            if (vs[i][j] == '-') {
                row[i].val ++, col[j].val ++;
            }
        }
    }
    sort(begin(row), end(row), [](node a, node b) {
        return a.val > b.val;
    });
    for (ll i = 0; i < n; ++i) {
        sort(begin(col), end(col), [](node a, node b) {
            return a.val > b.val;
        });
        for (ll j = 0; j < row[i].val; ++j) {
            res[row[i].id][col[j].id] = 1;
            col[j].val --;
            if (col[j].val < 0) {
                ok = false;
                goto END;
            }
        }
    }
    for (ll i = 0; i < n; ++i) {
        if (col[i].val) {
            ok = false;
            goto END;
        }
    }
    END:;
    if (!ok) {
        cout << "No";
    } else {
        cout << "Yes\n";
        for (ll i = 0; i < n; ++i) {
            for (ll j = 0; j < n; ++j) {
                cout << (vs[i][j] == '+' ? res[i][j] : !res[i][j]);
            }
            cout << '\n';
        }
    }
    return EXIT_SUCCESS;
}