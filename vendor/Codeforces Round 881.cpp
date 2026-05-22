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
	ll t; cin >> t;
	while (t --) {
		ll n, res = 0; cin >> n;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
		}
		sort(begin(a), end(a));
		for (ll i = 0; i << 1 < n; i ++) {
			res += a[n - i - 1] - a[i];
		}
		cout << res << '\n';
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		ll n, res = 0, cnt = 0; cin >> n;
		vector<ll> a(n);
		bool on = false;
		for (ll &x: a) {
			cin >> x;
			if (x < 0) {
				x = -x;
				if (!on) {
					on = true;
					cnt ++;
				}
			} else if (x > 0) {
				on = false;
			}
			res += x;
		}
		cout << res << ' ' << cnt << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n, res = 0; cin >> n;
		while (n) {
			res += n;
			n >>= 1;
		}
		cout << res << '\n';
	}
}

vector<ll> edge[200000], cnt(200000);
vector<bool> visited(200000);

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n, q; cin >> n;
		for (ll i = 0; i < n; i ++) {
			edge[i].clear();
			cnt[i] = 0;
			visited[i] = false;
		}
		while (--n) {
			ll x, y; cin >> x >> y;
			edge[x - 1].push_back(y - 1);
			edge[y - 1].push_back(x - 1);
		}
		function<void(int)> bfs = [&] (int cur) {
			visited[cur] = true;
			for (ll x: edge[cur]) {
				if (!visited[x]) {
					bfs(x);
					cnt[cur] += cnt[x];
				}
			}
			if (!cnt[cur]) {
				cnt[cur] = 1;
			}
		};
		bfs(0);
		cin >> q;
		while (q --) {
			ll x, y; cin >> x >> y;
			cout << cnt[x - 1] * cnt[y - 1] << '\n';
		}
	}
}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		ll n, m; cin >> n >> m;
		while (m --) {
			
		}
	}
}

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