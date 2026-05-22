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
	while (true) {
		map<pair<ll, ll>, ll> ump;
		ll n, m, X = 10, Y = 10, cnt = 0; cin >> n;
		if (!n) {
			break;
		}
		for (ll i = 0; i < n; i ++) {
			ll x, y; cin >> x >> y;
			ump[{x, y}] ++;
		}
		cnt += ump[{X, Y}];
		cin >> m;
		for (ll i = 0; i < m; i ++) {
			char ch;
			ll x; cin >> ch >> x;
			while (x --) {
				if (ch == 'N') {
					Y ++;
				} else if (ch == 'E') {
					X ++;
				} else if (ch == 'S') {
					Y --;
				} else {
					X --;
				}
				cnt += ump[{X, Y}];
				ump[{X, Y}] = 0;
			}
		}
		cout << (cnt == n ? "Yes" : "No") << '\n';
	}
	return EXIT_SUCCESS;
}