/*
	Name: Codeforces Round 903
	Copyright: 
	Author: Justinianus
	Date: 12/10/23 21:26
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
const string FNAME = "F";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll n, m, res = 0, mn = INT_MAX; cin >> n >> m;
		string x, y; cin >> x >> y;
		while (n < m) {
			x += x;
			n <<= 1;
			res ++;
		}
		for (ll i = 0; i < n; i ++) {
			bool ok = true, add = false;
			ll cur = res;
			for (ll j = 0; j < m; j ++) {
				if (x[(i + j) % n] != y[j]) {
					goto END;
				}
				if (i + j >= n) {
					add = true;
				}
			}
			mn = min(mn, cur + add);
			END:;
		}
		cout << (mn == INT_MAX ? -1 : mn) << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll a, b, c; cin >> a >> b >> c;
		bool ok = false;
		for (ll i = 3; i <= 6; i ++) {
			if (!((a + b + c) % i)) {
				ll s = (a + b + c) / i;
				vector<ll> v = {a, b, c};
				sort(begin(v), end(v), greater<ll>());
				for (ll j = 0; j < i - 3; j ++) {
					if (v[0] < s) {
						goto END;
					}
					v.push_back(v[0] - s);
					v[0] = s;
					sort(begin(v), end(v), greater<ll>());
				}
				if (v[0] == s && v.back() == s) {
					ok = true;
					goto NEXT;
				}
				END:;
			}
		}
		NEXT:;
		cout << (ok ? "YES" : "NO") << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, res = 0; cin >> n;
		vector<string> vs(n);
		for (string &s: vs) {
			cin >> s;
		}
		for (ll i = 0; i << 1 < n; i ++) {
			for (ll j = 0; j << 1 < n; j ++) {
				ll mx = max({vs[i][j], vs[j][n - i - 1], vs[n - i - 1][n - j - 1], vs[n - j - 1][i]});
				res += mx * 4 - vs[i][j] - vs[j][n - i - 1] - vs[n - i - 1][n - j - 1] - vs[n - j - 1][i];
			}
		}
		cout << res << '\n';
	}
}
//	aaaa
//	aaaa
//	aaaa
//	aaaa
//	0 2
//	2 3
//	3 1
//	1 0

vector<long long> primesE;
inline void sieveOfEratosthenes(long long range) {
	primesE.clear();
	long long *factor = new long long[range + 3]();
	for(long long num = 2; num <= range; num += (num != 2) + 1) {
		if(!factor[num])
			primesE.push_back(num), factor[num] = num;
		for(long long mul = 0; mul < primesE.size() && num * primesE[mul] <= range && primesE[mul] <= factor[num]; mul ++)
			factor[num * primesE[mul]] = primesE[mul];
	}
}

inline void D() {
	sieveOfEratosthenes(1000000);
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		map<ll, ll> mp;
		for (ll N = 0; N < n; N ++) {
			ll x; cin >> x;
			for (ll p: primesE) {
				if (p * p > x) {
					break;
				}
				while (!(x % p)) {
					mp[p] ++;
					x /= p;
				}
			}
			if (x != 1) {
				mp[x] ++;
			}
		}
		bool ok = true;
		for (pair<ll, ll> p: mp) {
			if (p.S % n) {
				ok = false;
				break;
			}
		}
		cout << (ok ? "YES" : "NO") << '\n';
	}
}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		ll n, res = INT_MAX; cin >> n;
		map<ll, vector<ll>> mp;
		vector<ll> a(n + 1), dp(n + 1, INT_MAX);
		for (ll i = 1; i <= n; i ++) {
			cin >> a[i];
			if (i + a[i] <= n) {
				mp[i + a[i]].push_back(i);
			}
		}
		dp[0] = 0;
		for (ll i = 1; i <= n; i ++) {
			for (ll x: mp[i]) {
				dp[i] = min(dp[i], dp[x - 1]);
			}
			dp[i] = min(dp[i], dp[i - 1] + 1);
			res = min(res, dp[i] + n - i);
//			cout << dp[i] << ' ';
		}
		cout << res << '\n';
	}
}

inline void F() {
	ll t; cin >> t;
	while (t --) {
		vector<vector<ll>> edge(200000);
		ll n, k, mx = 0; cin >> n >> k;
		priority_queue<pair<ll, ll>> q;
		vector<bool> visited(n);
		while (k --) {
			ll x; cin >> x;
			q.push({0, x});
		}
		for (ll i = 1; i < n; i ++) {
			ll x, y; cin >> x >> y;
			x --, y --;
			edge[x].push_back(y);
			edge[y].push_back(x);
		}
		while (q.size()) {
			pair<ll, ll> cur = q.top();
			q.pop();
			if (!visited[cur.S]) {
				visited[cur.S] = true;
				mx = max(mx, cur.F);
				for (ll next: edge[cur.S]) {
					if (!visited[next]) {
						q.push({cur.F + 1, next});
					}
				}
			}
		}
		cout << mx << '\n';
	}
}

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
