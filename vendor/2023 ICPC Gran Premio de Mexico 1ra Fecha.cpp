#pragma once
#pragma optimize("I_LOVE_U")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define F first
#define S second
typedef long long ll;
typedef double lf;
template <typename T> using ordered_set = tree<ll, null_type, less<ll>, rb_tree_tag, tree_order_statistics_node_update>;
const lf PI = acos(-1);
const string FNAME = "I";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll n, res = 0; cin >> n;
	map<string, ll> mp;
	while (n --) {
		ll x; cin >> x;
		string t;
		while (x --) {
			string s; cin >> s;
			t += s[0];
		}
		mp[t] ++;
	}
	for (pair<string, ll> p: mp) {
		res += p.S == 1;
	}
	cout << res;
}

inline void B() {
	ll n, k, l; cin >> n >> k >> l;
	cout << (n * k + l - 1) / l;
}

inline void C() {}

inline void D() {}

inline void E() {}

inline void F() {}

inline void G() {}

inline void H() {}

inline void I() {
	ll n, k, pos = -1; cin >> n >> k;
	string s; cin >> s;
	s += s;
	for (ll i = 1; i < n; i ++) {
		if (s[i] != s[i - 1]) {
			pos = i;
			break;
		}
	}
	if (pos == -1) {
		return void(cout << -1);
	} else {
		vector<pair<char, ll>> vp;
		map<char, ll> mp;
		ll len = 0, cur, mx = -1, I, J;
		s = s.substr(pos) + s.substr(0, pos);
		for (ll i = 0; i < n << 1; i ++) {
			len ++;
			if (i + 1 == n << 1 || s[i] != s[i + 1]) {
				vp.push_back({s[i], len});
				len = 0;
			}
		}
		ll m = vp.size();
		for (ll i = 0, j = 0; i < m; i ++) {
			if (i >= j) {
				cur = 0;
				j = i;
			}
			while (j < m && mp[vp[j].F] + vp[j].S <= k && cur + vp[j].S <= n) {
				mp[vp[j].F] += vp[j].S;
				cur += vp[j].S;
				j ++;
			}
			if (cur > mx && cur) {
				mx = cur;
				I = i, J = j;
			}
			mp[vp[i].F] = max(mp[vp[i].F] - vp[i].S, 0LL);
			cur = max(cur - vp[i].S, 0LL);
		}
		cout << mx;
		if (mx != -1) {
			string t;
			for (ll i = I; i < J; i ++) {
				t += string(vp[i].S, vp[i].F);
			}
			cout << '\n' << t;
		}
	}
}

inline void J() {
	ll n, q; cin >> n >> q;
	vector<ll> a(n + 1), pre(n + 1), preMul(n + 1);
	for (ll i = 1; i <= n; i ++) {
		cin >> a[i];
		pre[i] = (pre[i - 1] + a[i]) % MOD;
		preMul[i] = (preMul[i - 1] + (pre[i - 1] * a[i] % MOD)) % MOD;
	}
	while (q --) {
		ll l, r; cin >> l >> r;
		ll x = ((((pre[r] - pre[l - 1] + MOD) % MOD) * pre[l - 1] % MOD) + preMul[l - 1]) % MOD;
		cout << (preMul[r] - x + MOD) % MOD << '\n';
	}
}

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