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
const string FNAME = "D";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll x, y, z; cin >> x >> y >> z;
	if (z & 1) {
		cout << (x > y ? '>' : x < y ? '<' : '=');
	} else {
		cout << (abs(x) > abs(y) ? '>' : abs(x) < abs(y) ? '<' : '=');
	}
}

inline void B() {
	ll n, res = 0; cin >> n;
	vector<ll> a(n), b(n), c(n), l(n), r(n);
	for (ll &x: a) {
		cin >> x;
		l[x - 1] ++;
	}
	for (ll &x: b) {
		cin >> x;
	}
	for (ll &x: c) {
		cin >> x;
		r[b[x - 1] - 1] ++;
	}
	for (ll i = 0; i < n; i ++) {
		res += l[i] * r[i];
	}
	cout << res;
}

inline void C() {
	map<pair<ll, ll>, ll> mp;
	unordered_map<ll, bool> check;
	ll n, q; cin >> n;
	vector<vector<ll>> edge(n);
	vector<ll> par(n, -1);
	bool line = true;
	for (ll i = 1; i < n; i ++) {
		ll x; cin >> x;
		x --;
		if (check[x]) {
			line = false;
		}
		check[x] = true;
		par[i] = x;
		edge[x].push_back(i);
	}
	vector<ll> lst(n);
	vector<bool> visited(n);
	visited[0] = true;
	function<void(ll)> bfs = [&] (ll start) {
		queue<pair<ll, ll>> q;
		q.push({start, 0});
		while (q.size()) {
			ll cur = q.front().F, len = q.front().S, curLen = 0;
			q.pop();
			lst[cur] = len;
			for (ll next: edge[cur]) {
				if (!visited[next]) {
					visited[next] = true;
					q.push({next, len + 1});
				}
			}
			if (!line) {
				while (cur != -1) {
					mp[{cur, curLen ++}] ++;
					cur = par[cur];
				}
			}
		}
	};
	bfs(0);
	cin >> q;
	while (q --) {
		ll u, d; cin >> u >> d;
		if (line) {
			cout << "1\n";
		} else {
			u --;
			if (d - lst[u] < 0) {
				cout << "0\n";
			} else {
				cout << mp[{u, d - lst[u]}] << '\n';
			}
		}
	}
}

struct Point {
	lf x, y;
};

class convexHull {
	private:
		vector<Point> arr;
	public:
		convexHull(vector<Point> arr) {
			this->arr = arr;
		}
		vector<Point> getArr() {
			return arr;
		}
		void setArr(vector<Point> arr) {
			this->arr = arr;
		}
		long long orientation(Point a, Point b, Point c) {
			long double s = a.x * (b.y - c.y) + b.x * (c.y - a.y) + c.x * (a.y - b.y);
			return s < 0 ? -1 : s > 0 ? 1 : 0;
		}
		bool cw(Point a, Point b, Point c, bool include_collinear) {
			long long o = orientation(a, b, c);
			return o < 0 || (include_collinear && !o);
		}
		bool ccw(Point a, Point b, Point c, bool include_collinear) {
			long long o = orientation(a, b, c);
			return o > 0 || (include_collinear && !o);
		}
		void getConvexHull(bool include_collinear = false) {
			if (arr.size() > 1) {
				sort(begin(arr), end(arr), [](Point lhs, Point rhs) {
					return make_pair(lhs.x, lhs.y) < make_pair(rhs.x, rhs.y);
				});
				Point p1 = arr.front(), p2 = arr.back();
				vector<Point> up, down;
				up.push_back(p1);
				down.push_back(p1);
				for (long long idx = 1; idx < arr.size(); idx ++) {
					if (idx + 1 == arr.size() || cw(p1, arr[idx], p2, include_collinear)) {
						while (up.size() > 1 && !cw(up[up.size() - 2], up.back(), arr[idx], include_collinear)) {
							up.pop_back();
						}
						up.push_back(arr[idx]);
					}
					if (idx + 1 == arr.size() || ccw(p1, arr[idx], p2, include_collinear)) {
						while (down.size() > 1 && !ccw(down[down.size() - 2], down.back(), arr[idx], include_collinear)) {
							down.pop_back();
						}
						down.push_back(arr[idx]);
					}
				}
				arr.clear();
				for (long long idx = 0; idx < up.size(); idx ++) {
					arr.push_back(up[idx]);
				}
				for (long long idx = down.size() - 2; idx > 0; idx --) {
					arr.push_back(down[idx]);
				}
			}
		}
		lf getArea() {
		    ll n = arr.size();
		    lf area = 0;
		    for (ll i = 0; i < n; i ++) {
		    	ll j = (i + 1) % n;
		        area += 0.5 * (arr[i].x * arr[j].y - arr[j].x * arr[i].y);
		    }
		    return area;
		}
};

inline void D() {
	ll n, res = 0; cin >> n;
	vector<Point> vp(n);
	for (Point &p: vp) {
		cin >> p.x >> p.y;
	}
	for (ll sub = 0; sub < 1 << vp.size(); sub ++) {
		vector<Point> lst;
		for (ll idx = 0; idx < vp.size(); idx ++) {
			if (sub >> idx & 1) {
				lst.push_back(vp[idx]);
			}
		}
		convexHull ch(lst);
		ch.getConvexHull();
		if (ch.getArr().size() > 2) {
			lf area = ch.getArea();
			res += area == (ll)area;
		}
	}
	cout << res;
}

inline void E() {
	ll n, m, k, res = 0; cin >> n >> m >> k;
	function<void(ll, ll)> Try = [&] (ll w, ll b) {
		if (w <= b + k) {
			if (w == n && b == m) {
				res ++;
			} else {
				if (w != n) {
					Try(w + 1, b);
				}
				if (b != m) {
					Try(w, b + 1);
				}
			}
		}
	};
	Try(0, 0);
	cout << res;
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