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
	ll n, k; cin >> n >> k;
	if (n <= 5) {
		int res = 0;
		vector<ll> lst[7] = {{1, 2, 3, 6}, {0, 2, 3, 4, 5}, {0, 1, 3, 5, 6}, {0, 1, 2, 4}, {1, 3, 6}, {1, 2}, {0, 2, 4}}, cur;
		function<void(ll, ll)> Try = [&] (ll x, ll cnt) {
			if (x == n) {
				if (!(cnt % k)) {
					res ++;
				}
			} else {
				if (cur.size()) {
					for (ll y: lst[cur.back()]) {
						cur.push_back(y);
						Try(x + 1, cnt + 1 + (y > 3));
						cur.pop_back();
					}
				} else {
					for (ll y = 0; y < 7; y ++) {
						cur.push_back(y);
						Try(x + 1, cnt + 1 + (y > 3));
						cur.pop_back();
					}
				}
			}
		};
		Try(0, 0);
		cout << res;
	} else if (n <= 50000) {
		
	}
	return EXIT_SUCCESS;
}
//	0
//	1
//	2
//	3
//	0 2
//	0 3
//	1 3

//	0   -> (1), (2), (3), (1, 3)
//	1   -> (0), (2), (3), (0, 2), (0, 3)
//	2   -> (0), (1), (3), (0, 3), (1, 3)
//	3   -> (0), (1), (2), (0, 2)
//	0 2 -> (1), (3), (1, 3)
//	0 3 -> (1), (2)
//	1 3 -> (0), (2), (0, 2)

//	1
//	4   3
//	12  12  2
//	36  48  18  2
//	108 180 98  20  2
//	324 648 466 150 24 2