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
	ll n, res = 0, step = 1; cin >> n;
	while (n > 0) {
		if (n >= step) {
			n -= step;
			res = (res / step + step) * step;
		} else {
			res = (res / step + n) * step;
			n = 0;
		}
		step ++;
	}
	cout << res;
}

inline void B() {
	ll n; cin >> n;
	vector<ll> dp(n + 1);
	for (ll i = 1; i <= n; i ++) {
		ll x; cin >> x;
		if (i == 1) {
			dp[i] = x;
		} else {
			dp[i] = max(dp[i - 2] + x, dp[i - 1]);
		}
	}
	cout << dp[n];
}

struct Point {
    ll x, y;
};

lf distance(Point p1, Point p2) {
    ll dx = p1.x - p2.x;
    ll dy = p1.y - p2.y;
    return sqrt(dx * dx + dy * dy);
}

inline void C() {
	ll n, k; cin >> n >> k;
	vector<Point> P(n);
	for (Point &p: P) {
		cin >> p.x >> p.y;
	}
	vector<ll> res;
	for (ll i = 0; i < n; i ++) {
		res.push_back(i);
	}
	while (res.size() > k) {
		lf val = 0;
		ll del;
		for (ll a = 0; a < res.size(); a ++) {
			lf dis = DBL_MAX;
			for (ll b = 0; b < res.size(); b ++) {
				if (a != b) {
					for (ll c = b + 1; c < res.size(); c ++) {
						if (a != c) {
							dis = min(dis, distance(P[res[b]], P[res[c]]));
						}
					}
				}
			}
			if (dis > val) {
				val = dis;
				del = a;
			}
		}
		res.erase(begin(res) + del);
	}
	for (ll x: res) {
		cout << x + 1 << ' ';
	}
}

struct segment {
	ll a, b, c;
	bool operator < (segment s) {
		return a < s.a || (a == s.a && b - c < s.b - s.c);
	}
};

inline void D() {
	ll t; cin >> t;
	while (t --) {
		ll n; cin >> n;
		vector<segment> vs(n);
		for (segment &s: vs) {
			cin >> s.a >> s.b >> s.c;
		}
		sort(begin(vs), end(vs));
		vector<ll> lst;
		for (segment &s: vs) {
			s.c -= end(lst) - lower_bound(begin(lst), end(lst), s.a);
			for (ll i = s.b; s.c > 0; i --) {
				if (!binary_search(begin(lst), end(lst), i)) {
					lst.push_back(i);
					s.c --;
				}
			}
			sort(begin(lst), end(lst));
		}
		cout << lst.size() << '\n';
	}
}

ll n, m, XX, YY, timer;
vector<vector<ll>> adj(1e5);
vector<pair<ll, ll>> edge[100000];

vector<bool> visited;
vector<ll> tin, low;
vector<pair<ll, ll>> vp;

inline void dijkstra(ll start, vector<ll> &res, vector<ll> &parent, vector<pair<ll, ll>> edge[]) {
	priority_queue<pair<ll, ll>> pQueue;
	fill(begin(res), end(res), LLONG_MAX);
	fill(begin(parent), end(parent), -1LL);
	vector<bool> visited(res.size(), false);
	res[start] = 0;
	pQueue.push({0, start});
	while (pQueue.size()) {
		ll cur = pQueue.top().second;
		pQueue.pop();
		if (!visited[cur]) {
			visited[cur] = true;
			for (pair<ll, ll> next: edge[cur]) {
				ll nextVertex = next.first, nextVal = next.second;
				if (res[cur] + nextVal < res[nextVertex] && res[cur] != LLONG_MAX) {
					res[nextVertex] = res[cur] + nextVal;
					parent[nextVertex] = cur;
					pQueue.push({-res[nextVertex], nextVertex});
				}
			}
		}
	}
}

void dfs(ll v, ll p = -1) {
    visited[v] = true;
    tin[v] = low[v] = timer++;
    for (ll to: adj[v]) {
        if (to == p) continue;
        if (visited[to]) {
            low[v] = min(low[v], tin[to]);
        } else {
            dfs(to, v);
            low[v] = min(low[v], low[to]);
            if (low[to] > tin[v]) {
            	vp.push_back({to, v});
			}
        }
    }
}

void find_bridges() {
	timer = 0;
    visited.assign(n, false);
    tin.assign(n, -1);
    low.assign(n, -1);
    for (ll i = 0; i < n; ++i) {
        if (!visited[i])
            dfs(i);
    }
}

inline void E() {
	cin >> n >> m;
	while (m --) {
		ll x, y, z; cin >> x >> y >> z;
		x --, y --;
		adj[x].push_back(y);
		adj[y].push_back(x);
		edge[x].push_back({y, z});
		edge[y].push_back({x, z});
	}
	cin >> XX >> YY;
	XX --, YY --;
	find_bridges();
	ll ans = LLONG_MAX;
	do {
		ll a = XX, b = YY, result = 0;
		for (pair<ll, ll> p: vp) {
			vector<ll> res1(n), res2(n), parent(n);
        	dijkstra(p.F, res1, parent, edge);
        	dijkstra(p.S, res2, parent, edge);
        	result += min(max(res1[a], res2[b]), max(res1[b], res2[a]));
        	tie(a, b) = p;
		}
		ans = min(ans, result);
	} while (next_permutation(begin(vp), end(vp), [](pair<ll, ll> l, pair<ll, ll> r) { return l.F < r.F; }));
	cout << ans;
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
//	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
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