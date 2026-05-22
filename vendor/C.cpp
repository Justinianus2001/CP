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

int main(int argc, wchar_t** argv, wchar_t** envp) {
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	if (fopen((FNAME + ".INP").c_str(), "r")) {
		freopen((FNAME + ".INP").c_str(), "r", stdin);
		freopen((FNAME + ".OUT").c_str(), "w", stdout);
	}
	vector<pair<ll, ll>> odd, even;
	ll n; cin >> n;
	for (ll i = 1; i <= n; i ++) {
		for (ll j = 1; j <= n; j ++) {
			if ((i + j) & 1) {
				odd.push_back({i, j});
			} else {
				even.push_back({i, j});
			}
		}
	}
	n *= n;
	while (n --) {
		ll x; cin >> x;
		if (x == 1) {
			if (even.size()) {
				cout << "2 " << even.back().F << ' ' << even.back().S << endl;
				even.pop_back();
			} else {
				cout << "3 " << odd.back().F << ' ' << odd.back().S << endl;
				odd.pop_back();
			}
		} else if (x == 2) {
			if (odd.size()) {
				cout << "1 " << odd.back().F << ' ' << odd.back().S << endl;
				odd.pop_back();
			} else {
				cout << "3 " << even.back().F << ' ' << even.back().S << endl;
				even.pop_back();
			}
		} else {
			if (odd.size()) {
				cout << "1 " << odd.back().F << ' ' << odd.back().S << endl;
				odd.pop_back();
			} else {
				cout << "2 " << even.back().F << ' ' << even.back().S << endl;
				even.pop_back();
			}
		}
	}
	return EXIT_SUCCESS;
}