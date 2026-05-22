/*
	Name: Beginner Free Contest 55
	Copyright: 
	Author: Justinianus
	Date: 28/10/23 21:03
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll a, b, n; cin >> a >> b >> n;
	if (!(n % 3)) {
		cout << a;
	} else if (n % 3 == 1) {
		cout << b;
	} else {
		cout << (a ^ b);
	}
}

struct STNode {
	ll data, lazy;
};

class SegmentTree {
	private:
		STNode *ST;
		ll *arr;
	public:
		SegmentTree() {}
		SegmentTree(vector<ll> a) {
			ll num = a.size();
			ST = new STNode[num << 2]();
			arr = new ll[num]();
			for (ll idx = 0; idx < num; idx ++) {
				arr[idx] = a[idx];
			}
			Build(1, 0, num - 1);
		}
		void Build(ll id, ll l, ll r) {
			if (l == r) {
				ST[id].data = arr[l];
			} else {
				ll mid = (l + r) >> 1;
				Build(id << 1, l, mid);
				Build(id << 1 | 1, mid + 1, r);
				ST[id].data = (ST[id << 1].data * ST[id << 1 | 1].data) % MOD;
			}
		}
		ll Query(ll id, ll l, ll r, ll u, ll v) {
			if (v < l || r < u) {
				return 1LL;
			}
			if (u <= l && r <= v) {
				return ST[id].data;
			}
			ll mid = (l + r) >> 1;
			return (Query(id << 1, l, mid, u, v) * Query(id << 1 | 1, mid + 1, r, u, v)) % MOD;
		}
};

inline void B() {
	ll n, q; cin >> n;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	SegmentTree st(a);
	st.Build(1, 0, n - 1);
	cin >> q;
	while (q --) {
		ll u, k; cin >> u >> k;
		cout << st.Query(1, 0, n - 1, u - 1, u + k - 2) << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> a(n);
		unordered_map<ll, ll> L, R;
		for (ll i = 0; i < n; i ++) {
			cin >> a[i];
			if (!L.count(a[i])) {
				L[a[i]] = i + 1;
			}
			R[a[i]] = i + 1;
		}
		for (ll i = 1; i <= n; i ++) {
			if (R[a[i]] - L[a[i]] > 1) {
				cout << "YES\n";
				goto END;
			}
		}
		cout << "NO\n";
		END:;
	}
}

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n, p, q; cin >> n >> p >> q;
		vector<ll> a(n);
		for (ll &x: a) {
			cin >> x;
		}
	}
}

inline void E() {
	ll n, m; cin >> n >> m;
	cout << m;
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
