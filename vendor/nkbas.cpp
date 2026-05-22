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

int main(int argc, wchar_t** argv, wchar_t** envp) {
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	if (fopen((FNAME + ".INP").c_str(), "r")) {
		freopen((FNAME + ".INP").c_str(), "r", stdin);
		freopen((FNAME + ".OUT").c_str(), "w", stdout);
	}
	ll n, m, cnt = 0, res = 0; cin >> n >> m;
	vector<vector<ll>> edge(n);
	vector<bool> choose(n);
	while (m --) {
		ll x, y; cin >> x >> y;
		x --, y --;
		edge[x].push_back(y);
		edge[y].push_back(x);
	}
	while (cnt < n) {
		ll mx = -1, pos;
		for (ll i = 0; i < n; i ++) {
			ll cur = !choose[i];
			for (ll next: edge[i]) {
				cur += !choose[next];
			}
			if (cur >= mx) {
				mx = cur;
				pos = i;
			}
		}
		cnt += mx;
		res ++;
		choose[pos] = true;
		for (ll next: edge[pos]) {
			choose[next] = true;
		}
	}
	cout << res;
	return EXIT_SUCCESS;
}