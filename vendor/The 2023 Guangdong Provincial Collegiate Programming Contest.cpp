/*
	Name: The 2023 Guangdong Provincial Collegiate Programming Contest
	Copyright: 
	Author: Justinianus
	Date: 12/08/23 08:22
	Description: 
*/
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
const string FNAME = "B";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll y1, n, y2; cin >> y1 >> n;
		vector<ll> s(n);
		for (ll &x: s) {
			cin >> x;
		}
		cin >> y2;
		ll res = y2 - y1 + 1;
		for (ll x: s) {
			res -= x <= y2;
		}
		cout << res << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n, m; cin >> n;
		vector<ll> a(n + 2), pre(n + 2, -1), dp(n + 2);
		for (ll i = 1; i <= n; i ++) {
			cin >> a[i];
		}
		cin >> m;
		while (m --) {
			ll x, y; cin >> x >> y;
			pre[y] = max(pre[y], x);
		}
		for (ll i = 1; i <= n; i ++) {
			pre[i] = max(pre[i], pre[i - 1]);
		}
		deque<ll> dq;
		dq.push_back(0);
		dp[0] = 0;
		for (ll i = 1; i <= n + 1; i ++) {
			while (dq.front() < pre[i - 1]) {
				dq.pop_front();
			}
			dp[i] = dp[dq.front()] + a[i];
			while (dp[dq.back()] > dp[i]) {
				dq.pop_back();
			}
			dq.push_back(i);
		}
		cout << dp[n + 1] << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		map<ll, ll> mp;
		ll n, res = 0; cin >> n;
		vector<pair<ll, ll>> vp;
		while (n --) {
			ll x, y; cin >> x >> y;
			mp[x] += y;
		}
		for (pair<ll, ll> p: mp) {
			vp.push_back(p);
		}
		for (ll l = 0, r = vp.size() - 1; l < r; ) {
			ll mn = min(vp[l].S, vp[r].S);
			res += mn * (vp[r].F - vp[l].F);
			vp[l].S -= mn;
			vp[r].S -= mn;
			if (!vp[l].S) {
				l ++;
			}
			if (!vp[r].S) {
				r --;
			}
		}
		cout << res << "\n";
	}
}

inline void D() {}

inline void E() {}

inline void F() {}

inline void G() {}

inline void H() {}

inline void I() {}

inline void J() {}

inline void K() {
	ll t; cin >> t;
	while (t --) {
		ll n, m, k, res = INT_MAX; cin >> n >> m >> k;
		vector<vector<bool>> chess(n, vector<bool>(m));
		vector<pair<pair<ll, ll>, char>> moves = {{{-1, 0}, 'N'}, {{0, 1}, 'E'}, {{1, 0}, 'S'}, {{0, -1}, 'W'}};
		function<void()> Try = [&] () {
			vector<pair<pair<ll, ll>, pair<ll, ll>>> lst;
			ll cnt = 0;
			for (ll i = 0; i < n; i ++) {
				for (ll j = 0; j < m; j ++) {
					if (chess[i][j]) {
						cnt ++;
						for (pair<pair<ll, ll>, char> move: moves) {
							if (i + move.F.F * 2 >= 0 && i + move.F.F * 2 < n && j + move.F.S * 2 >= 0 && j + move.F.S * 2 < m
								&& chess[i + move.F.F][j + move.F.S] && !chess[i + move.F.F * 2][j + move.F.S * 2]) {
								lst.push_back({{i, j}, move.F});
							}
						}
					}
				}
			}
			res = min(res, cnt);
			for (pair<pair<ll, ll>, pair<ll, ll>> move: lst) {
				chess[move.F.F][move.F.S] = chess[move.F.F + move.S.F][move.F.S + move.S.S] = false;
				chess[move.F.F + move.S.F * 2][move.F.S + move.S.S * 2] = true;
				Try();
				chess[move.F.F][move.F.S] = chess[move.F.F + move.S.F][move.F.S + move.S.S] = true;
				chess[move.F.F + move.S.F * 2][move.F.S + move.S.S * 2] = false;
			}
		};
		while (k --) {
			ll x, y; cin >> x >> y;
			chess[x - 1][y - 1] = true;
		}
		Try();
		cout << res << '\n';
	}
}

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
