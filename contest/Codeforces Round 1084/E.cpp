/*
    Name: Codeforces Round 1084
    Copyright:
    Author: Justinianus
    Date: 20-04-2026 17:17:44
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
const string FNAME = "E";
const ll MOD = 1e9 + 7;

vector<ll> primesE;
inline void sieveOfEratosthenes(ll range) {
	primesE.clear();
	ll *factor = new ll[range + 3]();
	for(ll num = 2; num <= range; num += (num != 2) + 1) {
		if(!factor[num])
			primesE.push_back(num), factor[num] = num;
		for(ll mul = 0; mul < primesE.size() && num * primesE[mul] <= range && primesE[mul] <= factor[num]; mul ++)
			factor[num * primesE[mul]] = primesE[mul];
	}
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    sieveOfEratosthenes(1e6);
    ll t; cin >> t;
    while (t --) {
        ll n, prev = 0; cin >> n;
        bool ok = true, can = false;
        vector<ll> a(n);
        for (ll &x: a) cin >> x;
        if (is_sorted(a.begin(), a.end())) {
            cout << "Bob\n";
            continue;
        }
        for (ll i = 0; i < n; ++i) {
            if (!binary_search(primesE.begin(), primesE.end(), a[i]) && a[i] != 1) {
                can = true;
                break;
            }
        }
        if (!can) {
            cout << (is_sorted(a.begin(), a.end()) ? "Bob\n" : "Alice\n");
            continue;
        }
        for (ll i = 0; i < n; ++i) {
            bool first = true;
            for (ll j: primesE) {
                if (j * j > a[i]) {
                    break;
                }
                if (a[i] % j == 0) {
                    while (a[i] % j == 0) {
                        a[i] /= j;
                    }
                    if (first) {
                        if (prev > j) {
                            ok = false;
                            break;
                        }
                        prev = j;
                        first = false;
                    } else {
                        ok = false;
                        break;
                    }
                }
            }
            if (a[i] > 1) {
                if (first) {
                    if (prev > a[i]) {
                        ok = false;
                        break;
                    }
                    prev = a[i];
                } else {
                    ok = false;
                    break;
                }
            }
        }
        cout << (!ok ? "Alice\n" : "Bob\n");
    }
    return EXIT_SUCCESS;
}