#pragma once
#pragma optimize("I_LOVE_U")
#pragma GCC optimize("O3,unroll-loops")
//#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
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

inline bool check(ll x, ll y) {
	cout << "? " << x << ' ' << y << endl;
	string s; cin >> s;
	return s == "building";
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	if (fopen((FNAME + ".INP").c_str(), "r")) {
		freopen((FNAME + ".INP").c_str(), "r", stdin);
		freopen((FNAME + ".OUT").c_str(), "w", stdout);
	}
	ll w, h, res = 0, col = 1, cnt = 0; cin >> w >> h;
	vector<ll> v(w);
	iota(begin(v), end(v), 1);
	random_shuffle(begin(v), end(v));
	for (ll i: v) {
		if (res == h) {
			break;
		}
		if (check(i, res + 1)) {
			res ++, col = i;
			ll l = res + 2, r = h;
			while (l < r) {
				ll m = (l + r + 1) >> 1;
				if (check(i, m)) {
					l = res = m, col = i;
				} else {
					r = m - 1;
				}
				if (++cnt == 12000) {
					goto END;
				}
			}
		}
	}
	END:;
	cout << "! " << col << ' ' << res << endl;
	return EXIT_SUCCESS;
}