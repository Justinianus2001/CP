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
typedef int ll;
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
	ll n, q; cin >> n;
	vector<ll> a(n + 5);
	vector<vector<ll>> div(505, vector<ll>(505));
	string s; cin >> s;
	for (ll i = 1; i <= n; i ++) {
		ll x = s[i - 1] - '0';
		a[i] = x;
		for (ll j = 1; j <= 500; j ++) {
			div[j][i % j] += !x;
		}
	}
	cin >> q;
	while (q --) {
		ll t; cin >> t;
		if (t == 1) {
			ll x; cin >> x;
			a[x] = 1;
			for (ll i = 1; i <= 500; i ++) {
				div[i][x % i] --;
			}
		} else if (t == 2) {
			ll x; cin >> x;
			a[x] = 0;
			for (ll i = 1; i <= 500; i ++) {
				div[i][x % i] ++;
			}
		} else {
			ll x, k; cin >> x >> k;
			if (x == k) {
				x = 0;
			}
			if (k <= 500) {
				cout << div[k][x] << '\n';
			} else {
				ll res = 0;
				for (ll i = (x ? x : k); i <= n; i += k) {
					res += !a[i];
				}
				cout << res << '\n';
			}
		}
	}
	return EXIT_SUCCESS;
}