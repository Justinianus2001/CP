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
const string FNAME = "E";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll t; cin >> t;
	while (t --) {
		ll n, a, b; cin >> n >> a >> b;
		vector<ll> v(n);
		for(ll &x: v) {
			cin >> x;
		}
		sort(begin(v), end(v));
		ll i = 0, j;
		for (; i < n && v[i] <= v[0] + a; i ++);
		for (j = i + 1; j < n && v[j] <= v[i] + b; j ++);
		if (j >= n) {
			cout << "YES\n";
			continue;
		}
		i = 0;
		for (; i < n && v[i] <= v[0] + b; i ++);
		for (j = i + 1; j < n && v[j] <= v[i] + a; j ++);
		if (j >= n) {
			cout << "YES\n";
		} else {
			cout << "NO\n";
		}
	}
}

inline void B() {
	ll t; cin >> t;
	while (t --) {
		string s;
		ll n, a, b, off = 0; cin >> n >> a >> b >> s;
		for (char ch: s) {
			off += ch == '0';
		}
		cout << (a == b && !(n % a) && __gcd(off, a) == 1 ? "NO" : "YES") << '\n';
	}
}

inline void C() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<ll> p(n), res(n);
		for (ll &x: p) {
			cin >> x;
		}
		ll i = 0, j = n - 1;
		while (i <= j) {
			while (i <= j) {
				res[j] = p[j];
				j --;
				if (p[j + 1]) {
					break;
				}
			}
			while (i <= j) {
				res[i] = !p[i];
				i ++;
				if (!p[i - 1]) {
					break;
				}
			}
		}
		for (ll x: res) {
			cout << x << ' ';
		}
		cout << '\n';
//		for (long long sub = 0; sub < 1 << n; sub ++) {
//			vector<ll> res(n);
//			for (long long idx = 0; idx < n; idx ++) {
//				if (sub >> idx & 1) {
//					res[idx] = 1;
//				} else {
//					res[idx] = 0;
//				}
//			}
//			for (ll i = 0; i < n; i ++) {
//				ll l = 0, r = 0;
//				for (ll j = i - 1; j >= 0; j --) {
//					l += res[j];
//				}
//				for (ll j = i + 1; j < n; j ++) {
//					r += res[j];
//				}
//				if (l >= r) {
//					if (p[i] != res[i]) {
//						goto NEXT;
//					}
//				} else {
//					if (p[i] == res[i]) {
//						goto NEXT;
//					}
//				}
//			}
//			for (ll x: res) {
//				cout << x << ' ';
//			}
//			cout << '\n';
//			goto END;
//			NEXT:;
//		}
//		cout << "-1\n";
//		END:;
	}
}

struct STNode {
	long long data;
};

class SegmentTree {
	private:
		STNode *ST;
		ll *arr;
	public:
		SegmentTree() {}
		SegmentTree(ll num) {
			ST = new STNode[num << 2]();
			arr = new ll[num]();
			for (ll idx = 0; idx < num; idx ++) {
				arr[idx] = 0;
			}
		}
		void Build(ll id, ll l, ll r) {
			if (l == r) {
				ST[id].data = arr[l];
			} else {
				ll mid = (l + r) >> 1;
				Build(id << 1, l, mid);
				Build(id << 1 | 1, mid + 1, r);
				ST[id].data = min(ST[id << 1].data, ST[id << 1 | 1].data);
			}
		}
		void Update(ll id, ll l, ll r, ll i, ll v) {
			if (i < l || r < i) {
				return;
			}
			if (l == r) {
				ST[id].data += v;
				return;
			}
			ll mid = (l + r) >> 1;
			Update(id << 1, l, mid, i, v);
			Update(id << 1 | 1, mid + 1, r, i, v);
			ST[id].data = min(ST[id << 1].data, ST[id << 1 | 1].data);
		}
		ll Query(ll id, ll l, ll r, ll u, ll v) {
			if (v < l || r < u) {
				return LLONG_MAX;
			}
			if (u <= l && r <= v) {
				return ST[id].data;
			}
			ll mid = (l + r) >> 1;
			return min(Query(id << 1, l, mid, u, v), Query(id << 1 | 1, mid + 1, r, u, v));
		}
};

inline void D() {
	ll n, k; cin >> n >> k;
	vector<ll> t(n), a(n);
	for (ll &x: t) {
		cin >> x;
	}
	for (ll &x: a) {
		cin >> x;
	}
	ll mx = 0;
	for (ll i = 0; i < n; i ++) {
		SegmentTree st(k);
		ll sum = 0;
		for (ll j = i; j < n; j ++) {
			st.Update(1, 0, k - 1, t[j] - 1, a[j]);
			sum += a[j];
			mx = max(mx, sum - k * st.Query(1, 0, k - 1, 0, k - 1));
		}
	}
	cout << mx;
}

inline void E() {
	ll t; cin >> t;
	while (t --) {
		string s;
		ll n, k, a, b; cin >> n >> k;
		if (k == 1) {
			cout << "Alice\n";
			cout.flush();
			cout << "move " << n << " 1\n";
			cout.flush();
			cin >> s >> a >> b;
		} else if (k == 2) {
			vector<bool> v(n + 1, false);
			v[n - 1] = v[n] = true;
			if (n & 1) {
				cout << "Alice\n";
				cout.flush();
				while (true) {
					if (v[1]) {
						for (ll i = 3; i <= n; i ++) {
							if (v[i]) {
								cout << "move " << i << " 2\n";
								cout.flush();
								cin >> s >> a >> b;
								goto END;
							}
						}
					} else if (v[2]) {
						for (ll i = 3; i <= n; i ++) {
							if (v[i]) {
								cout << "move " << i << " 1\n";
								cout.flush();
								cin >> s >> a >> b;
								goto END;
							}
						}
					} else if (v[3]) {
						for (ll i = 5; i <= n; i ++) {
							if (v[i]) {
								cout << "move " << i << " 4\n";
								cout.flush();
								v[i] = false;
								v[4] = true;
								break;
							}
						}
					} else {
						for (ll i = n; i >= 1; i --) {
							if (v[i]) {
								if (!v[i - 1]) {
									cout << "move " << i << ' ' << i - 1 << '\n';
									cout.flush();
									v[i] = false;
									v[i - 1] = true;
								} else {
									cout << "move " << i << ' ' << i - 2 << '\n';
									cout.flush();
									v[i] = false;
									v[i - 2] = true;
								}
								break;
							}
						}
					}
					cin >> s >> a >> b;
					if (s != "move") {
						break;
					}
					v[a] = false;
					v[b] = true;
				}
			} else {
				cout << "Bob\n";
				cout.flush();
				while (true) {
					cin >> s >> a >> b;
					if (s != "move") {
						break;
					}
					v[a] = false;
					v[b] = true;
					if (v[1]) {
						for (ll i = 3; i <= n; i ++) {
							if (v[i]) {
								cout << "move " << i << " 2\n";
								cout.flush();
								cin >> s >> a >> b;
								goto END;
							}
						}
					} else if (v[2]) {
						for (ll i = 3; i <= n; i ++) {
							if (v[i]) {
								cout << "move " << i << " 1\n";
								cout.flush();
								cin >> s >> a >> b;
								goto END;
							}
						}
					} else if (v[3]) {
						for (ll i = 5; i <= n; i ++) {
							if (v[i]) {
								cout << "move " << i << " 4\n";
								cout.flush();
								v[i] = false;
								v[4] = true;
								break;
							}
						}
					} else {
						for (ll i = n; i >= 1; i --) {
							if (v[i]) {
								if (!v[i - 1]) {
									cout << "move " << i << ' ' << i - 1 << '\n';
									cout.flush();
									v[i] = false;
									v[i - 1] = true;
								} else {
									cout << "move " << i << ' ' << i - 2 << '\n';
									cout.flush();
									v[i] = false;
									v[i - 2] = true;
								}
								break;
							}
						}
					}
				}
			}
			END:;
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