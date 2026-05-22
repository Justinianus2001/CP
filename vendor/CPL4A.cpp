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
	ll n, k; cin >> n;
	vector<ll> v(n);
	for (ll &x: v) {
		cin >> x;
	}
	cin >> k;
	for (long long sub = 0; sub < 1 << v.size(); sub ++) {
		ll s = 0;
		for (long long idx = 0; idx < v.size(); idx ++) {
			if (sub >> idx & 1) {
				s += v[idx];
			}
		}
		if (s == k) {
			cout << "Yes";
			goto END;
		}
	}
	cout << "No";
	END:;
	return EXIT_SUCCESS;
}