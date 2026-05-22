/*
    Name: The 2024 Syrian Virtual University Collegiate Programming Contest
    Copyright:
    Author: Justinianus
    Date: 28-07-2024 09:42:53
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n; cin >> n;
        string s; cin >> s;
        if (n == 1) {
            cout << "0 0\n";
        } else {
            vector<ll> v(10);
            for (char x: s) {
                v[x - '0'] ++;
            }
            
            ll init = 0;
            for (ll i = 0; i < n; i ++) {
                init += (s[i] - '0') * 11;
            }
            ll sum = init - (s[0] - '0') - (s[n - 1] - '0') * 10;
            ll cnt = 0;

            for (ll i = 0; i < 10; i ++) {
                if (v[i]) {
                    v[i] --;
                    for (ll j = 0; j < 10; j ++) {
                        if (v[j]) {
                            ll cur = init - i - j * 10, cnt1;
                            if (s[n - 1] - '0' == j && s[0] - '0' == i) {
                                cnt1 = 0;
                            } else if (s[n - 1] - '0' == i && s[0] - '0' == j) {
                                cnt1 = 1;
                            } else if (s[n - 1] - '0' == j || s[0] - '0' == i) {
                                cnt1 = 1;
                            } else {
                                cnt1 = 2;
                            }

                            if (cur < sum) {
                                sum = cur;
                                cnt = cnt1;
                            } else if (cur == sum) {
                                cnt = min(cnt, cnt1);
                            }
                        }
                    }
                    v[i] ++;
                }
            }
            cout << cnt << ' ' << sum << '\n';
        }
    }
    return EXIT_SUCCESS;
}
//  987654321
//  - 9 - 10