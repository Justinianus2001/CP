/*
    Name: LG Dream Code Qualifying Round
    Copyright:
    Author: Justinianus
    Date: 09-05-2026 01:51:56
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

ll grow[26], gcol[26];
string grid[3];

string countScore(string perm) {
    bool colored[26] = {};
    string result;
    result.reserve(9);

    for (char letter: perm) {
        colored[letter - 'A'] = true;
        ll r = grow[letter - 'A'], c = gcol[letter - 'A'], score = 0;
        if (colored[grid[r][0] - 'A'] && colored[grid[r][1] - 'A'] && colored[grid[r][2] - 'A']) {
            ++score;
        }
        if (colored[grid[0][c] - 'A'] && colored[grid[1][c] - 'A'] && colored[grid[2][c] - 'A']) {
            ++score;
        }
        if (r == c) {
            if (colored[grid[0][0] - 'A'] && colored[grid[1][1] - 'A'] && colored[grid[2][2] - 'A']) {
                ++score;
            }
        }
        if (r + c == 2) {
            if (colored[grid[0][2] - 'A'] && colored[grid[1][1] - 'A'] && colored[grid[2][0] - 'A']) {
                ++score;
            }
        }
        result += (char)('0' + score);
    }
    return result;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t--) {
        string s; cin >> s;
        for (ll i = 0; i < 3; ++i) {
            cin >> grid[i];
            for (ll j = 0; j < 3; ++j) {
                ll idx = grid[i][j] - 'A';
                grow[idx] = i;
                gcol[idx] = j;
            }
        }
        string target = countScore(s), letters = s, best;
        sort(begin(letters), end(letters));
        do {
            if (countScore(letters) == target) {
                best = letters;
                break;
            }
        } while (next_permutation(begin(letters), end(letters)));
        cout << target << ' ' << best << '\n';
    }
    return EXIT_SUCCESS;
}