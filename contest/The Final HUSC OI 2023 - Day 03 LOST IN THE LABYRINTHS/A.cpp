/*
    Name: The Final HUSC OI 2023 - Day 03 LOST IN THE LABYRINTHS
    Copyright:
    Author: Justinianus
    Date: 03-12-2023 19:55:38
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

struct moves {
    bool can[4];
};

string dec2Bin(ll val) {
    string s = "";
    while (val) {
        s += (val % 2) + '0';
        val /= 2;
    }
    while (s.size() < 4) {
        s += '0';
    }
    reverse(s.begin(), s.end());
    return s;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m;
    while (cin >> n >> m) {
        if (!n || !m) {
            break;
        }
        ll cnt = 0;
        bool dup = false, ok = false;
        vector<pair<ll, ll>> v;
        vector<vector<moves>> vm(n, vector<moves>(m));
        vector<vector<bool>> vis(n, vector<bool>(m));
        for (ll i = 0; i < n; i ++) {
            string s; cin >> s;
            for (ll j = 0; j < m; j ++) {
                ll val = 0, idx = 3;
                if (isdigit(s[j])) {
                    val = s[j] - '0';
                } else {
                    val = s[j] - 'A' + 10;
                }
                string bin = dec2Bin(val);
                for (ll k = 0; k < 4; k ++) {
                    vm[i][j].can[k] = !(bin[k] - '0');
                }
                if ((!i && vm[i][j].can[0]) || (!j && vm[i][j].can[3]) || (i == n - 1 && vm[i][j].can[2]) || (j == m - 1 && vm[i][j].can[1])) {
                    v.push_back({i, j});
                }
            }
        }
        queue<pair<pair<ll, ll>, pair<ll, ll>>> q;
        q.push({v[0], {-1, -1}});
        while (!q.empty()) {
            ll x = q.front().F.F, y = q.front().F.S;
            ll prevX = q.front().S.F, prevY = q.front().S.S;
            q.pop();
            if (make_pair(x, y) == v[1]) {
                ok = true;
            }
            if (x < 0 || x >= n || y < 0 || y >= m) {
                continue;
            }
            if (!vis[x][y]) {
                vis[x][y] = true;
                if (vm[x][y].can[0] && x > 0) {
                    if (prevX != x - 1 || prevY != y) {
                        if (vis[x - 1][y]) {
                            dup = true;
                        } else {
                            q.push({{x - 1, y}, {x, y}});
                        }
                    }
                }
                if (vm[x][y].can[1] && y < m - 1) {
                    if (prevX != x || prevY != y + 1) {
                        if (vis[x][y + 1]) {
                            dup = true;
                        } else {
                            q.push({{x, y + 1}, {x, y}});
                        }
                    }
                }
                if (vm[x][y].can[2] && x < n - 1) {
                    if (prevX != x + 1 || prevY != y) {
                        if (vis[x + 1][y]) {
                            dup = true;
                        } else {
                            q.push({{x + 1, y}, {x, y}});
                        }
                    }
                }
                if (vm[x][y].can[3] && y > 0) {
                    if (prevX != x || prevY != y - 1) {
                        if (vis[x][y - 1]) {
                            dup = true;
                        } else {
                            q.push({{x, y - 1}, {x, y}});
                        }
                    }
                }
                cnt ++;
            }
        }
        if (!ok) {
            cout << "NO SOLUTION\n";
        } else if (cnt < n * m) {
            cout << "UNREACHABLE CELL\n";
        } else if (dup) {
            cout << "MULTIPLE PATHS\n";
        } else {
            cout << "MAZE OK\n";
        }
    }
    return EXIT_SUCCESS;
}