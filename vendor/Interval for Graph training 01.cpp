/*
	Name: Interval for Graph training 01
	Copyright: 
	Author: Justinianus
	Date: 12/08/23 01:06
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
const string FNAME = "N";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	ll n, m; cin >> n >> m;
	vector<ll> cnt(n);
	bool ok = true;
	while (m --) {
		ll x, y; cin >> x >> y;
		cnt[x - 1] ++;
		cnt[y - 1] ++;
	}
	for (ll x: cnt) {
		if (x & 1 || !x) {
			ok = false;
			break;
		}
	}
	cout << (ok ? "Yes" : "No");
}

inline void B() {
	ll n, m; cin >> n >> m;
	vector<ll> cnt(n + 1);
	while (m --) {
		ll x, y; cin >> x >> y;
		cnt[x] ++;
		cnt[y] ++;
	}
	for (ll i = 1; i <= n; i ++) {
		cout << cnt[i] << '\n';
	}
}

inline void C() {
	ll n, m, res = 0; cin >> n >> m;
	vector<vector<ll>> edge(n);
	vector<bool> visited(n);
	while (m --) {
		ll x, y; cin >> x >> y;
		x --, y --;
		edge[x].push_back(y);
		edge[y].push_back(x);
	}
	function<void(ll)> bfs = [&] (ll start) {
		queue<ll> q;
		q.push(start);
		visited[start] = true;
		while (q.size()) {
			ll cur = q.front();
			q.pop();
			for (ll next: edge[cur]) {
				if (!visited[next]) {
					visited[next] = true;
					q.push(next);
				}
			}
		}
	};
	for (ll i = 0; i < n; i ++) {
		if (!visited[i]) {
			bfs(i);
			res ++;
		}
	}
	if (res == 1) {
		cout << "Graph is connected";
	} else {
		cout << "Graph is not connected with " << res << " connected components";
	}
}

inline void D() {
	ll n, m, res = 0; cin >> n >> m;
	vector<vector<ll>> edge(n);
	vector<bool> visited(n);
	while (m --) {
		ll x, y; cin >> x >> y;
		x --, y --;
		edge[x].push_back(y);
		edge[y].push_back(x);
	}
	function<void(ll, ll)> bfs = [&] (ll cur, ll cnt) {
		if (cnt == n) {
			res ++;
		} else {
			for (ll next: edge[cur]) {
				if (!visited[next]) {
					visited[next] = true;
					bfs(next, cnt + 1);
					visited[next] = false;
				}
			}
		}
	};
	visited[0] = true;
	bfs(0, 1);
	cout << res;
}

inline vector<vector<ll>> matrixMultiplyMod(vector<vector<ll>> lhs, vector<vector<ll>> rhs, ll mod) {
	assert(lhs[0].size() == rhs.size());
	vector<vector<ll>> res(lhs.size(), vector<ll>(rhs[0].size(), 0LL));
	for (ll lIdx = 0; lIdx < lhs.size(); lIdx ++) {
		for (ll rIdx = 0; rIdx < rhs[0].size(); rIdx ++) {
			for (ll mIdx = 0; mIdx < lhs[0].size(); mIdx ++) {
				res[lIdx][rIdx] = (res[lIdx][rIdx] + (lhs[lIdx][mIdx] * rhs[mIdx][rIdx] % mod)) % mod;
			}
		}
	}
	return res;
}

inline vector<vector<ll>> matrixExponentMod(vector<vector<ll>> base, ll exp, ll mod) {
	vector<vector<ll>> res(base.size(), vector<ll>(base[0].size(), 0LL));
	for (ll idx = 0; idx < base.size(); idx ++) {
		res[idx][idx] = 1;
	}
	while (exp) {
		if (exp & 1) {
			res = matrixMultiplyMod(res, base, mod);
		}
		base = matrixMultiplyMod(base, base, mod);
		exp >>= 1;
	}
	return res;
}

inline void E() {
	ll n, k, vi, vj; cin >> n >> k >> vi >> vj;
	vector<vector<ll>> edge(n, vector<ll>(n));
	for (vector<ll> &v: edge) {
		for (ll &x: v) {
			cin >> x;
		}
	}
	edge = matrixExponentMod(edge, k, MOD);
	cout << edge[vi - 1][vj - 1];
}

inline void F() {
	ll t; cin >> t;
	while (t --) {
		ll n, m; cin >> n >> m;
		vector<ll> cnt(n);
		bool ok = true;
		while (m --) {
			ll x, y; cin >> x >> y;
			cnt[x - 1] ++;
			cnt[y - 1] ++;
		}
		for (ll x: cnt) {
			if (x < 2) {
				ok = false;
				break;
			}
		}
		cout << (ok ? "Yes" : "No") << '\n';
	}
}

inline void G() {
	ll n, m, res = 0; cin >> n >> m;
	vector<ll> cnt(n);
	while (m --) {
		ll x, y; cin >> x >> y;
		cnt[x - 1] ++;
		cnt[y - 1] ++;
	}
	for (ll x: cnt) {
		res += x == 1;
	}
	cout << (res + 1) / 2;
}

class DSU_map {
	private:
		map<string, string> parent;
		map<string, ll> depth, size;
	public:
		DSU_map() {}
		void init(string s) {
			if (parent[s] == "") {
				parent[s] = s;
				depth[s] = 0;
				size[s] = 1;
			}
		}
		string findSet(string v) {
			while (v != parent[v]) {
				v = parent[v] = parent[parent[v]];
			}
			return v;
		}
		ll unionSet(string lhs, string rhs) {
			if ((lhs = findSet(lhs)) != (rhs = findSet(rhs))) {
				if (depth[lhs] < depth[rhs]) {
					swap(lhs, rhs);
				}
				parent[rhs] = lhs;
				size[lhs] += size[rhs];
				if (depth[lhs] == depth[rhs]) {
					depth[lhs] ++;
				}
			}
			return size[lhs];
		}
};

inline void H() {
	ll t; cin >> t;
	while (t --) {
		ll f; cin >> f;
		DSU_map dsu;
		while (f --) {
			string x, y; cin >> x >> y;
			dsu.init(x);
			dsu.init(y);
			cout << dsu.unionSet(x, y) << '\n';
		}
	}
}

inline void I() {
	ll n, m, res = 0; cin >> n >> m;
	vector<vector<ll>> edge(n);
	vector<bool> visited(n);
	while (m --) {
		ll x, y; cin >> x >> y;
		x --, y --;
		edge[x].push_back(y);
		edge[y].push_back(x);
	}
	function<ll(ll)> bfs = [&] (ll start) {
		ll cnt = 0;
		queue<ll> q;
		q.push(start);
		visited[start] = true;
		while (q.size()) {
			ll cur = q.front();
			q.pop();
			cnt ++;
			for (ll next: edge[cur]) {
				if (!visited[next]) {
					visited[next] = true;
					q.push(next);
				}
			}
		}
		return cnt;
	};
	for (ll i = 0; i < n; i ++) {
		if (!visited[i]) {
			res = max(res, bfs(i));
		}
	}
	cout << res;
}

class DSU {
	private:
		ll *parent, *depth, cycle;
	public:
		DSU() {}
		DSU(ll num) {
			parent = new ll[num + 1]();
			depth = new ll[num + 1]();
			for (ll idx = 1; idx <= num; idx ++) {
				parent[idx] = idx;
				depth[idx] = 0;
			}
			cycle = 0;
		}
		ll findSet(ll v) {
			while (v != parent[v]) {
				v = parent[v] = parent[parent[v]];
			}
			return v;
		}
		ll getCycle() {
			return cycle;
		}
		bool unionSet(ll lhs, ll rhs) {
			if ((lhs = findSet(lhs)) != (rhs = findSet(rhs))) {
				if (depth[lhs] < depth[rhs]) {
					swap(lhs, rhs);
				}
				parent[rhs] = lhs;
				if (depth[lhs] == depth[rhs]) {
					depth[lhs] ++;
				}
				return true;
			} else {
				cycle ++;
			}
			return false;
		}
};

inline void J() {
	ll n, m; cin >> n >> m;
	DSU dsu(n);
	while (m --) {
		ll x, y; cin >> x >> y;
		dsu.unionSet(x, y);
	}
	cout << (dsu.getCycle() == 1 ? "YES" : "NO");
}

inline void K() {
	ll n, m; cin >> n >> m;
	vector<ll> cnt(n);
	bool ok = true;
	while (m --) {
		ll x, y; cin >> x >> y;
		cnt[x - 1] ++;
		cnt[y - 1] ++; 
	}
	for (ll x: cnt) {
		if (x < 2) {
			ok = false;
			break;
		}
	}
	cout << (ok ? "YES" : "NO");
}

inline void L() {
	ll n; cin >> n;
	vector<vector<ll>> edge(n);
	for (ll i = 1; i < n; i ++) {
		ll x, y; cin >> x >> y;
		x --, y --;
		edge[x].push_back(y);
		edge[y].push_back(x);
	}
	
}

inline pair<ll, vector<pair<ll, ll>>> mstKruskal(ll num, vector<pair<pair<ll, ll>, ll>> edges, bool ok) {
	ll res = 0;
	vector<pair<ll, ll>> mstEdge;
	DSU dsu(num);
	sort(begin(edges), end(edges), [] (pair<pair<ll, ll>, ll> lhs, pair<pair<ll, ll>, ll> rhs) {
		return lhs.S < rhs.S;
	});
	for (pair<pair<ll, ll>, ll> edge: edges) {
		if (dsu.findSet(edge.F.F) != dsu.findSet(edge.F.S)) {
			res += edge.S;
			dsu.unionSet(edge.F.F, edge.F.S);
			mstEdge.push_back({edge.F.F, edge.F.S});
		}
	}
	return {mstEdge.size() == num - 1 || ok ? res : -1, mstEdge};
}

inline void M() {
	ll n, m; cin >> n >> m;
	vector<pair<pair<ll, ll>, ll>> edges(m);
	for (pair<pair<ll, ll>, ll> &p: edges) {
		cin >> p.F.F >> p.F.S >> p.S;
		p.F.F --, p.F.S --;
	}
	ll res = mstKruskal(n, edges, false).F;
	cout << (res == -1 ? "IMPOSSIBLE" : to_string(res));
}

inline void N() {
	ll t; cin >> t;
	for (ll i = 1; i <= t; i ++) {
		ll n; cin >> n;
		vector<pair<pair<ll, ll>, ll>> posEdges, negEdges;
		while (true) {
			ll u, v, w; cin >> u >> v >> w;
			if (!u && !v && !w) {
				break;
			}
			u --, v --;
			posEdges.push_back({{u, v}, w});
			negEdges.push_back({{u, v}, -w});
		}
		ll res = mstKruskal(n, posEdges, true).F - mstKruskal(n, negEdges, true).F;
		cout << "Case #" << i << ": ";
		if (res & 1) {
			cout << res << "/2\n";
		} else {
			cout << res / 2 << '\n';
		}
	}
}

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
