/*
    Name: Coder HUSC
    Copyright:
    Author: Justinianus
    Date: 11-04-2024 15:55:40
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
const string FNAME = "PB152";
const ll MOD = 1e9 + 7;

struct sv {
    ll id, d, m, y;
    string sname, fname;
    lf mark;
};

void print(sv x) {
    cout << x.id << ", " << x.fname << ", " << x.sname << ", " << x.d << '/' << x.m << '/' << x.y << ", " << x.mark << '\n';
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n; cin >> n;
    vector<sv> v(n);
    for (sv &x: v) {
        cin >> x.id;
        cin.ignore();
        getline(cin, x.sname);
        cin >> x.fname >> x.d >> x.m >> x.y >> x.mark;
    }
    sort(begin(v), end(v), [] (sv a, sv b) {
        return a.fname < b.fname || (a.fname == b.fname && a.sname < b.sname);
    });
    ll t; cin >> t;
    for (ll i = 0; i < t; i ++) {
        print(v[i]);
    }
    cout << "***\n";
    string s;
    while (cin >> s) {
        if (s == "End") {
            break;
        }
        ll x; cin >> x;
        for (sv y: v) {
            if (y.id == x) {
                print(y);
                goto END;
            }
        }
        cout << "Not Found!\n";
        END:;
    }
    return EXIT_SUCCESS;
}