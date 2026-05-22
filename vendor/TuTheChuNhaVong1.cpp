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
const string FNAME = "D";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll q; cin >> q;
	function<ll(ll)> sum = [] (ll n) {
		return n / 9 * 45 + (n % 9) * (n % 9 + 1) / 2;
	};
	while (q --) {
		ll l, r; cin >> l >> r;
		cout << sum(r) - sum(l - 1) << '\n';
	}
}

inline void B() {
	ll n, cur; cin >> n;
	vector<ll> res;
	vector<vector<ll>> lst(9);
	for (ll i = 0; i < n; i ++) {
		ll x, a; cin >> x >> a;
		lst[x].push_back(a);
	}
	for (vector<ll> &v: lst) {
		sort(begin(v), end(v), greater<ll>());
	}
	if (lst[5].size()) {
		res.push_back(lst[5].back());
		cur = 1;
	} else {
		res.push_back(lst[6].back());
		cur = 0;
	}
	while (true) {
		if (cur) {
			ll l = lst[3].size() ? lst[3].back() : INT_MAX;
			ll r = lst[4].size() ? lst[4].back() : INT_MAX;
			if (l == INT_MAX && r == INT_MAX) {
				break;
			}
			if (lst[3].size() && (l < r || lst[4].size() + lst[1].size() == 1)) {
				res.push_back(lst[3].back());
				lst[3].pop_back();
			} else {
				res.push_back(lst[4].back());
				lst[4].pop_back();
				cur = 0;
			}
		} else {
			ll l = lst[1].size() ? lst[1].back() : INT_MAX;
			ll r = lst[2].size() ? lst[2].back() : INT_MAX;
			if (l == INT_MAX && r == INT_MAX) {
				break;
			}
			if (lst[2].size() && (l > r || lst[1].size() + lst[4].size() == 1)) {
				res.push_back(lst[2].back());
				lst[2].pop_back();
			} else {
				res.push_back(lst[1].back());
				lst[1].pop_back();
				cur = 1;
			}
		}
	}
	if (cur && lst[8].size()) {
		res.push_back(lst[8].back());
	}
	if (!cur && lst[7].size()) {
		res.push_back(lst[7].back());
	}
	if (res.size() == n) {
		for (ll x: res) {
			cout << x << ' ';
		}
	} else {
		cout << -1;
	}
}

inline void C() {}

inline void D() {
	int n, m, res = 0; cin >> n;
	vector<pair<int, int>> vp(n);
	for (int i = 0; i < n; i ++) {
		cin >> vp[i].F >> vp[i].S;
	}
	cin >> m;
	vector<pair<pair<int, int>, int>> vpp(m);
	for (int i = 0; i < m; i ++) {
		cin >> vpp[i].F.F >> vpp[i].F.S >> vpp[i].S;
	}
	for (int i = 0; i < n; i ++) {
		for (int j = 0; j < m; j ++) {
			if ((vp[i].F - vpp[j].F.F) * (vp[i].F - vpp[j].F.F) + (vp[i].S - vpp[j].F.S) * (vp[i].S - vpp[j].F.S) <= vpp[j].S * vpp[j].S) {
				goto END;
			}
		}
		res ++;
		END:;
	}
	cout << res;
}

inline void E() {}

inline void F() {}

inline void G() {}

inline void H() {}

inline void I() {}

inline void J() {}

inline void K() {}

inline void L() {}

inline void M() {}

inline void N() {}

inline void O() {}

inline void P() {}

inline void Q() {}

inline void R() {}

inline void S() {}

inline void T() {}

inline void U() {}

inline void V() {}

inline void W() {}

inline void X() {}

inline void Y() {}

inline void Z() {}

int main(int argc, wchar_t** argv, wchar_t** envp) {
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	if (fopen((FNAME + ".INP").c_str(), "r")) {
		freopen((FNAME + ".INP").c_str(), "r", stdin);
		freopen((FNAME + ".OUT").c_str(), "w", stdout);
	}
	unordered_map<string, function<void()>> problem = {
		{"A", A}, {"B", B}, {"C", C}, {"D", D}, {"E", E}, {"F", F}, {"G", G}, {"H", H}, {"I", I}, {"J", J},
		{"K", K}, {"L", L}, {"M", M}, {"N", N}, {"O", O}, {"P", P}, {"Q", Q}, {"R", R}, {"S", S}, {"T", T},
		{"U", U}, {"V", V}, {"W", W}, {"X", X}, {"Y", Y}, {"Z", Z}
	};
	problem[FNAME]();
	return EXIT_SUCCESS;
}