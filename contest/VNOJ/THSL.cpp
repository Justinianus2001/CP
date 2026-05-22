/*
    Name: VNOJ
    Copyright:
    Author: Justinianus
    Date: 02-08-2024 11:58:35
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
const string FNAME = "THSL";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, m; cin >> n >> m;
    n = n << 1 | 1, m = m << 1 | 1;
    vector<vector<ll>> val(n, vector<ll>(m, -10));
    for (ll i = 1; i < n; i += 2) {
        for (ll j = 1; j < m; j += 2) {
            cin >> val[i][j];
        }
    }
    bool no = true;
    ll cnt = 100;
    while (no && cnt --) {
        no = false;
        for (ll i = 0; i < n; i ++) {
            for (ll j = 0; j < m; j ++) {
                //  Case 1
                if (i & 1 && j & 1 && !val[i][j]
                && val[i - 1][j] + val[i][j - 1] + val[i + 1][j] + val[i][j + 1] != 0) {
                    no = true;
                    val[i - 1][j] = val[i][j - 1] = val[i + 1][j] = val[i][j + 1] = 0;
                }
                //  Case 2, 3
                if (i & 1 && j & 1) {
                    vector<pair<ll, ll>> ok, notOk, notDefine;
                    val[i - 1][j] == -10 ? notDefine.push_back({i - 1, j}) :
                        (val[i - 1][j] ? ok.push_back({i - 1, j}) : notOk.push_back({i - 1, j}));
                    val[i + 1][j] == -10 ? notDefine.push_back({i + 1, j}) :
                        (val[i + 1][j] ? ok.push_back({i + 1, j}) : notOk.push_back({i + 1, j}));
                    val[i][j - 1] == -10 ? notDefine.push_back({i, j - 1}) :
                        (val[i][j - 1] ? ok.push_back({i, j - 1}) : notOk.push_back({i, j - 1}));
                    val[i][j + 1] == -10 ? notDefine.push_back({i, j + 1}) :
                        (val[i][j + 1] ? ok.push_back({i, j + 1}) : notOk.push_back({i, j + 1}));
                    if (notDefine.size()) {
                        if (ok.size() + notDefine.size() == val[i][j]) {
                            no = true;
                            for (auto [x, y] : notDefine) {
                                val[x][y] = 1;
                            }
                        } else if (ok.size() == val[i][j]) {
                            no = true;
                            for (auto [x, y] : notDefine) {
                                val[x][y] = 0;
                            }
                        }
                    }
                }
                //  Case 4
                if (i & 1 && j & 1 && val[i][j] == 3) {
                    if (i + 3 < n && val[i + 2][j] == 3
                    && val[i - 1][j] + val[i + 1][j] + val[i + 3][j] != 3) {
                        no = true;
                        val[i - 1][j] = val[i + 1][j] = val[i + 3][j] = 1;
                    }
                    if (j + 3 < m && val[i][j + 2] == 3
                    && val[i][j - 1] + val[i][j + 1] + val[i][j + 3] != 3) {
                        no = true;
                        val[i][j - 1] = val[i][j + 1] = val[i][j + 3] = 1;
                    }
                }
                //  Case 5
                if (i & 1 && j & 1 && val[i][j] == 3) {
                    if (i + 3 < n && j + 3 < m && val[i + 2][j + 2] == 3
                    && val[i - 1][j] + val[i][j - 1] + val[i + 3][j + 2] + val[i + 2][j + 3] != 4) {
                        no = true;
                        val[i - 1][j] = val[i][j - 1] = val[i + 3][j + 2] = val[i + 2][j + 3] = 1;
                    }
                    if (i + 3 < n && j >= 3 && val[i + 2][j - 2] == 3
                    && val[i - 1][j] + val[i][j + 1] + val[i + 3][j - 2] + val[i + 2][j - 3] != 4) {
                        no = true;
                        val[i - 1][j] = val[i][j + 1] = val[i + 3][j - 2] = val[i + 2][j - 3] = 1;
                    }
                }
                //  Case 6, 7, 8
                if (!(i & 1) && !(j & 1)) {
                    vector<pair<ll, ll>> ok, notOk, notDefine;
                    if (i) {
                        val[i - 1][j] == -10 ? notDefine.push_back({i - 1, j}) :
                            (val[i - 1][j] ? ok.push_back({i - 1, j}) : notOk.push_back({i - 1, j}));
                    }
                    if (i + 1 < n) {
                        val[i + 1][j] == -10 ? notDefine.push_back({i + 1, j}) :
                            (val[i + 1][j] ? ok.push_back({i + 1, j}) : notOk.push_back({i + 1, j}));
                    }
                    if (j) {
                        val[i][j - 1] == -10 ? notDefine.push_back({i, j - 1}) :
                            (val[i][j - 1] ? ok.push_back({i, j - 1}) : notOk.push_back({i, j - 1}));
                    }
                    if (j + 1 < m) {
                        val[i][j + 1] == -10 ? notDefine.push_back({i, j + 1}) :
                            (val[i][j + 1] ? ok.push_back({i, j + 1}) : notOk.push_back({i, j + 1}));
                    }
                    if (notDefine.size()) {
                        if (ok.size() && ok.size() + notDefine.size() == 2) {
                            no = true;
                            for (auto [x, y] : notDefine) {
                                val[x][y] = 1;
                            }
                        } else if (ok.size() == 2) {
                            no = true;
                            for (auto [x, y] : notDefine) {
                                val[x][y] = 0;
                            }
                        } else if (notDefine.size() == 1) {
                            no = true;
                            for (auto [x, y] : notDefine) {
                                val[x][y] = 0;
                            }
                        }
                    }
                }
                //  Case 9
                if (!(i & 1) && !(j & 1) && i && j && i + 1 < n && j + 1 < m) {
                    if (val[i - 1][j] + val[i][j - 1] == 0
                    && val[i + 1][j] + val[i][j + 1] != 2 && val[i + 1][j + 1] == 3) {
                        no = true;
                        val[i + 1][j] = val[i][j + 1] = 1;
                    }
                    if (val[i - 1][j] + val[i][j + 1] == 0
                    && val[i + 1][j] + val[i][j - 1] != 2 && val[i + 1][j - 1] == 3) {
                        no = true;
                        val[i + 1][j] = val[i][j - 1] = 1;
                    }
                    if (val[i + 1][j] + val[i][j - 1] == 0
                    && val[i - 1][j] + val[i][j + 1] != 2 && val[i - 1][j + 1] == 3) {
                        no = true;
                        val[i - 1][j] = val[i][j + 1] = 1;
                    }
                    if (val[i + 1][j] + val[i][j + 1] == 0
                    && val[i - 1][j] + val[i][j - 1] != 2 && val[i - 1][j - 1] == 3) {
                        no = true;
                        val[i - 1][j] = val[i][j - 1] = 1;
                    }
                }
                //  Case 10
                if (!(i & 1) && !(j & 1) && val[i][j] == 2) {
                    if (i - 2 >= 0 && i + 2 < n && j >= 2
                    && val[i - 2][j - 1] + val[i - 1][j - 2] + val[i + 1][j - 2] + val[i + 2][j - 1] == -10) {
                        no = true;
                        val[i - 2][j - 1] = val[i - 2][j - 1] == -10 ? 1 : val[i - 2][j - 1];
                        val[i - 1][j - 2] = val[i - 1][j - 2] == -10 ? 1 : val[i - 1][j - 2];
                        val[i + 1][j - 2] = val[i + 1][j - 2] == -10 ? 1 : val[i + 1][j - 2];
                        val[i + 2][j - 1] = val[i + 2][j - 1] == -10 ? 1 : val[i + 2][j - 1];
                    }
                    if (i - 2 >= 0 && i + 2 < n && j + 2 < m
                    && val[i - 2][j + 1] + val[i - 1][j + 2] + val[i + 1][j + 2] + val[i + 2][j + 1] == -10) {
                        no = true;
                        val[i - 2][j + 1] = val[i - 2][j + 1] == -10 ? 1 : val[i - 2][j + 1];
                        val[i - 1][j + 2] = val[i - 1][j + 2] == -10 ? 1 : val[i - 1][j + 2];
                        val[i + 1][j + 2] = val[i + 1][j + 2] == -10 ? 1 : val[i + 1][j + 2];
                        val[i + 2][j + 1] = val[i + 2][j + 1] == -10 ? 1 : val[i + 2][j + 1];
                    }
                    if (i >= 2 && j - 2 >= 0 && j + 2 < m
                    && val[i - 1][j - 2] + val[i - 2][j - 1] + val[i - 2][j + 1] + val[i - 1][j + 2] == -10) {
                        no = true;
                        val[i - 1][j - 2] = val[i - 1][j - 2] == -10 ? 1 : val[i - 1][j - 2];
                        val[i - 2][j - 1] = val[i - 2][j - 1] == -10 ? 1 : val[i - 2][j - 1];
                        val[i - 2][j + 1] = val[i - 2][j + 1] == -10 ? 1 : val[i - 2][j + 1];
                        val[i - 1][j + 2] = val[i - 1][j + 2] == -10 ? 1 : val[i - 1][j + 2];
                    }
                    if (i + 2 < n && j - 2 >= 0 && j + 2 < m
                    && val[i + 1][j - 2] + val[i + 2][j - 1] + val[i + 2][j + 1] + val[i + 1][j + 2] == -10) {
                        no = true;
                        val[i + 1][j - 2] = val[i + 1][j - 2] == -10 ? 1 : val[i + 1][j - 2];
                        val[i + 2][j - 1] = val[i + 2][j - 1] == -10 ? 1 : val[i + 2][j - 1];
                        val[i + 2][j + 1] = val[i + 2][j + 1] == -10 ? 1 : val[i + 2][j + 1];
                        val[i + 1][j + 2] = val[i + 1][j + 2] == -10 ? 1 : val[i + 1][j + 2];
                    }
                }
                //  Case 11
                if (!(i & 1) && !(j & 1) && i && j && i + 1 < n && j + 1 < m) {
                    if (val[i - 1][j] + val[i][j - 1] == 0
                    && val[i + 1][j] + val[i][j + 1] != 0 && val[i + 1][j + 1] == 1) {
                        no = true;
                        val[i + 1][j] = val[i][j + 1] = 0;
                    }
                    if (val[i - 1][j] + val[i][j + 1] == 0
                    && val[i + 1][j] + val[i][j - 1] != 0 && val[i + 1][j - 1] == 1) {
                        no = true;
                        val[i + 1][j] = val[i][j - 1] = 0;
                    }
                    if (val[i + 1][j] + val[i][j - 1] == 0
                    && val[i - 1][j] + val[i][j + 1] != 0 && val[i - 1][j + 1] == 1) {
                        no = true;
                        val[i - 1][j] = val[i][j + 1] = 0;
                    }
                    if (val[i + 1][j] + val[i][j + 1] == 0
                    && val[i - 1][j] + val[i][j - 1] != 0 && val[i - 1][j - 1] == 1) {
                        no = true;
                        val[i - 1][j] = val[i][j - 1] = 0;
                    }
                }
                //  Case 12
                if (!(i & 1) && !(j & 1) && i && j && i + 1 < n && j + 1 < m) {
                    if (val[i - 1][j] + val[i][j - 1] == 1
                    && val[i + 1][j + 2] + val[i + 2][j + 1] != 2 && val[i + 1][j + 1] == 3) {
                        no = true;
                        val[i + 1][j + 2] = val[i + 2][j + 1] = 1;
                    }
                    if (val[i - 1][j] + val[i][j + 1] == 1
                    && val[i + 1][j - 2] + val[i + 2][j - 1] != 2 && val[i + 1][j - 1] == 3) {
                        no = true;
                        val[i + 1][j - 2] = val[i + 2][j - 1] = 1;
                    }
                    if (val[i + 1][j] + val[i][j - 1] == 1
                    && val[i - 1][j + 2] + val[i - 2][j + 1] != 2 && val[i - 1][j + 1] == 3) {
                        no = true;
                        val[i - 1][j + 2] = val[i - 2][j + 1] = 1;
                    }
                    if (val[i + 1][j] + val[i][j + 1] == 1
                    && val[i - 1][j - 2] + val[i - 2][j - 1] != 2 && val[i - 1][j - 1] == 3) {
                        no = true;
                        val[i - 1][j - 2] = val[i - 2][j - 1] = 1;
                    }
                }
                //  Case 13
                if (i & 1 && j & 1 && val[i][j] == 3 && i >= 3 && j >= 3 && i + 3 < n && j + 3 < n) {
                    if (val[i - 2][j - 1] + val[i - 1][j - 2] == 0 && val[i + 2][j + 2] == 1
                    && val[i + 2][j + 3] + val[i + 3][j + 2] != 0) {
                        no = true;
                        val[i + 2][j + 3] = val[i + 3][j + 2] == 0;
                    }
                    if (val[i - 2][j + 1] + val[i - 1][j + 2] == 0 && val[i + 2][j - 2] == 1
                    && val[i + 2][j - 3] + val[i + 3][j - 2] != 0) {
                        no = true;
                        val[i + 2][j - 3] = val[i + 3][j - 2] == 0;
                    }
                    if (val[i + 2][j - 1] + val[i + 1][j - 2] == 0 && val[i - 2][j + 2] == 1
                    && val[i - 2][j + 3] + val[i - 3][j + 2] != 0) {
                        no = true;
                        val[i - 2][j + 3] = val[i - 3][j + 2] == 0;
                    }
                    if (val[i + 2][j + 1] + val[i + 1][j + 2] == 0 && val[i - 2][j - 2] == 1
                    && val[i - 2][j - 3] + val[i - 3][j - 2] != 0) {
                        no = true;
                        val[i - 2][j - 3] = val[i - 3][j - 2] == 0;
                    }
                }
                //  Case 14
                if (i & 1 && j & 1 && val[i][j] == 2 && i >= 3 && j >= 3 && i + 3 < n && j + 3 < n) {
                    if (val[i - 2][j - 1] + val[i - 1][j - 2] == 1
                    && val[i + 2][j + 1] + val[i + 1][j + 2] == -10) {
                        no = true;
                        val[i + 2][j + 1] = val[i + 2][j + 1] == -10 ? 1 : val[i + 2][j + 1];
                        val[i + 1][j + 2] = val[i + 1][j + 2] == -10 ? 1 : val[i + 1][j + 2];
                    }
                    if (val[i - 2][j + 1] + val[i - 1][j + 2] == 1
                    && val[i + 2][j - 1] + val[i + 1][j - 2] == -10) {
                        no = true;
                        val[i + 2][j - 1] = val[i + 2][j - 1] == -10 ? 1 : val[i + 2][j - 1];
                        val[i + 1][j - 2] = val[i + 1][j - 2] == -10 ? 1 : val[i + 1][j - 2];
                    }
                    if (val[i + 2][j - 1] + val[i + 1][j - 2] == 1
                    && val[i - 2][j + 1] + val[i - 1][j + 2] == -10) {
                        no = true;
                        val[i - 2][j + 1] = val[i - 2][j + 1] == -10 ? 1 : val[i - 2][j + 1];
                        val[i - 1][j + 2] = val[i - 1][j + 2] == -10 ? 1 : val[i - 1][j + 2];
                    }
                    if (val[i + 2][j + 1] + val[i + 1][j + 2] == 1
                    && val[i - 2][j - 1] + val[i - 1][j - 2] == -10) {
                        no = true;
                        val[i - 2][j - 1] = val[i - 2][j - 1] == -10 ? 1 : val[i - 2][j - 1];
                        val[i - 1][j - 2] = val[i - 1][j - 2] == -10 ? 1 : val[i - 1][j - 2];
                    }
                }
                //  Case 15
                if (!(i & 1) && !(j & 1) && i && j && i + 1 < n && j + 1 < m) {
                    if (val[i - 1][j] + val[i][j - 1] == 1 && val[i + 1][j + 1] == 1
                    && val[i + 1][j + 2] + val[i + 2][j + 1] != 0) {
                        no = true;
                        val[i + 1][j + 2] = val[i + 2][j + 1] = 0;
                    }
                    if (val[i - 1][j] + val[i][j + 1] == 1 && val[i + 1][j - 1] == 1
                    && val[i + 1][j - 2] + val[i + 2][j - 1] != 0) {
                        no = true;
                        val[i + 1][j - 2] = val[i + 2][j - 1] = 0;
                    }
                    if (val[i + 1][j] + val[i][j - 1] == 1 && val[i - 1][j + 1] == 1
                    && val[i - 1][j + 2] + val[i - 2][j + 1] != 0) {
                        no = true;
                        val[i - 1][j + 2] = val[i - 2][j + 1] = 0;
                    }
                    if (val[i + 1][j] + val[i][j + 1] == 1 && val[i - 1][j - 1] == 1
                    && val[i - 1][j - 2] + val[i - 2][j - 1] != 0) {
                        no = true;
                        val[i - 1][j - 2] = val[i - 2][j - 1] = 0;
                    }
                }
            }
        }
    }
    cout << string(m * 2 + 3, '#') << '\n';
    cout << '#' << string(m * 2 + 1, ' ') << "#\n";
    for (ll i = 0; i < n; i ++) {
        cout << "# ";
        for (ll j = 0; j < m; j ++) {
            if ((i & 1 || j & 1) && val[i][j] == -10) {
                if (i & 1) {
                    cout << '?';
                } else {
                    cout << " ? ";
                }
            } else if (!(i & 1) && !(j & 1)) {
                ll cnt = 0;
                if (i && val[i - 1][j] == 1) {
                    cnt += 1;
                }
                if (j + 1 < m && val[i][j + 1] == 1) {
                    cnt += 2;
                }
                if (i + 1 < n && val[i + 1][j] == 1) {
                    cnt += 3;
                }
                if (j && val[i][j - 1] == 1) {
                    cnt += 4;
                }
                cout << (cnt == 6 ? '-' : cnt == 4 ? '|' : cnt ? '+' : ' ');
            } else if (i & 1 && j & 1) {
                cout << ' ' << val[i][j] << ' ';
            } else if (i & 1) {
                cout << (val[i][j] == 1 ? '|' : ' ');
            } else {
                cout << (val[i][j] == 1 ? "---" : "   ");
            }
        }
        cout << " #\n";
    }
    cout << '#' << string(m * 2 + 1, ' ') << "#\n";
    cout << string(m * 2 + 3, '#');
    return EXIT_SUCCESS;
}