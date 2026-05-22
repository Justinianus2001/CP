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
const ll MAX = 10000000;

int main(int argc, wchar_t** argv, wchar_t** envp) {
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	if (fopen((FNAME + ".INP").c_str(), "r")) {
		freopen((FNAME + ".INP").c_str(), "r", stdin);
		freopen((FNAME + ".OUT").c_str(), "w", stdout);
	}
	cout << "pre-standard C++." << __cplusplus;
	srand(time(nullptr));
	mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());
	ll n, k, t, r; cin >> n >> k >> t >> r;
	cout << fixed << setprecision(6);
	for (ll i = 0; i < r * k * t; i ++) {
		vector<lf> v(n);
		v[0] = 1;

		shuffle(begin(v), end(v), rnd);
		for (lf x: v) {
			cout << x << ' ';
		}
		cout << '\n';
	}
	return EXIT_SUCCESS;
}
