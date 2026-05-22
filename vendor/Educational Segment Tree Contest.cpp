/*
	Name: Educational Segment Tree Contest
	Copyright: 
	Author: Justinianus
	Date: 06/09/23 01:07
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
const string FNAME = "A";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

struct STNode {
	ll data;
};

class SegmentTree {
	private:
		STNode *ST;
		ll *arr;
	public:
		SegmentTree() {}
		SegmentTree(vector<ll> a) {
			long long num = a.size();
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
				ST[id].data = max(ST[id << 1].data, ST[id << 1 | 1].data);
			}
		}
		void Update(ll id, ll l, ll r, ll i, ll val) {
			if (i < l || r < i) {
				return;
			}
			if (i <= l && r <= i) {
				ST[id].data = val;
				return;
			}
			ll mid = (l + r) >> 1;
			Update(id << 1, l, mid, i, val);
			Update(id << 1 | 1, mid + 1, r, i, val);
			ST[id].data = max(ST[id << 1].data, ST[id << 1 | 1].data);
		}
		ll Query(ll id, ll l, ll r, ll u, ll v) {
			if (v < l || r < u) {
				return LLONG_MIN;
			}
			if (u <= l && r <= v) {
				return ST[id].data;
			}
			ll mid = (l + r) >> 1;
			return max(Query(id << 1, l, mid, u, v), Query(id << 1 | 1, mid + 1, r, u, v));
		}
};

inline void A() {
	ll n, q; cin >> n;
	vector<ll> a(n);
	for (ll &x: a) {
		cin >> x;
	}
	SegmentTree st(a);
	cin >> q;
	while (q --) {
		ll t, x, y; cin >> t >> x >> y;
		if (t == 1) {
			st.Update(1, 0, n - 1, x - 1, y);
		} else {
			cout << st.Query(1, 0, n - 1, x - 1, y - 1) << '\n';
		}
	}
}

inline void B() {}

inline void C() {}

inline void D() {}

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
