/*
    Name: SPIT Newbie Contest 03
    Copyright:
    Author: Justinianus
    Date: 31-03-2024 19:47:29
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
const string FNAME = "SPIT012";
const ll MOD = 1e9 + 7;

struct team {
    string name;
    ll score, goal, diff;
    bool operator < (const team &T) const {
        if (score != T.score) {
            return score > T.score;
        }
        if (diff != T.diff) {
            return diff > T.diff;
        }
        if (goal != T.goal) {
            return goal > T.goal;
        }
        return name < T.name;
    }
};

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        map<team, bool> mp;
        ll n, k, rank = 1; cin >> n >> k;
        k --;
        vector<team> vt(n);
        for (team &T: vt) {
            cin >> T.name;
        }
        for (ll i = 0; i < n * (n - 1); i ++) {
            string x, y;
            ll a, b; cin >> x >> y >> a >> b;
            ll posA = -1, posB = -1;
            for (ll j = 0; j < n; j ++) {
                if (vt[j].name == x) {
                    posA = j;
                }
                if (vt[j].name == y) {
                    posB = j;
                }
            }
            vt[posA].goal += a;
            vt[posB].goal += b;
            vt[posA].diff += a - b;
            vt[posB].diff += b - a;
            if (a > b) {
                vt[posA].score += 3;
            } else if (a < b) {
                vt[posB].score += 3;
            } else {
                vt[posA].score ++;
                vt[posB].score ++;
            }
        }
        for (ll i = 0; i < n; i ++) {
            vt[i].name = "";
            if (mp[vt[i]]) {
                continue;
            }
            if (vt[i].score > vt[k].score) {
                rank ++;
            } else if (vt[i].score == vt[k].score) {
                if (vt[i].diff > vt[k].diff) {
                    rank ++;
                } else if (vt[i].diff == vt[k].diff) {
                    if (vt[i].goal > vt[k].goal) {
                        rank ++;
                    }
                }
            }
            mp[vt[i]] = true;
        }
        cout << rank << '\n';
    }
    return EXIT_SUCCESS;
}