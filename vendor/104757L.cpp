#pragma once
#pragma optimize("I_LOVE_U")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2")
#include <bits/stdc++.h>
using namespace std;
#define F first
#define S second
typedef long long ll;
const string FNAME = "L";

int main() {
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	if (fopen((FNAME + ".INP").c_str(), "r")) {
		freopen((FNAME + ".INP").c_str(), "r", stdin);
//		freopen((FNAME + ".OUT").c_str(), "w", stdout);
	}
	ll n, m, x, y, dir, mn, path; cin >> n >> m;
	vector<pair<ll, ll>> pos(n), edge(n << 2, {-1, -1});
	char ch;
	for (pair<ll, ll> &p: pos) {
		cin >> p.F >> p.S;
	}
	while (m --) {
		ll x, y, z; cin >> x >> y >> z;
		x --, y --;
		if (pos[x].F == pos[y].F) {
			edge[x * 4 + 2 - (pos[x].S < pos[y].S) * 2] = {y, z};
			edge[y * 4 + 0 + (pos[x].S < pos[y].S) * 2] = {x, z};
		} else {
			edge[x * 4 + 1 + (pos[x].F > pos[y].F) * 2] = {y, z};
			edge[y * 4 + 3 - (pos[x].F > pos[y].F) * 2] = {x, z};
		}
	}
	cin >> x >> ch;
	x --, dir = ch == 'N' ? 0 : ch == 'E' ? 1 : ch == 'S' ? 2 : 3;
	while (edge[x * 4 + dir].F != -1) {
		mn = LLONG_MAX, path = x;
		vector<ll> v;
		vector<bool> mp(n << 2);
		map<pair<ll, ll>, ll> count;
		while (!mp[x * 4 + dir]) {
			mp[x * 4 + dir] = true;
			v.push_back(dir);
			if (edge[x * 4 + dir].F == -1) {
				break;
			}
			ll getMn = min(x, edge[x * 4 + dir].F), getMx = max(x, edge[x * 4 + dir].F);
			mn = min(mn, edge[x * 4 + dir].S / ++count[{getMn, getMx}]);
			x = edge[x * 4 + dir].F;
			vector<bool> lst(4);
			ll cnt = 0;
			for (ll i = 0; i < 4; i ++) {
				if ((i + 2) % 4 != dir && edge[x * 4 + i].F != -1) {
					lst[i] = true;
					cnt ++;
				}
			}
			if (!cnt) {
				break;
			} else if (cnt < 3) {
				for (ll i = (dir + 3) % 4; ; i = (i + 1) % 4) {
					if (lst[i]) {
						dir = i;
						break;
					}
				}
			}
		}
		if (mn) {
			for (ll z: v) {
				ll next = edge[path * 4 + z].F;
				edge[path * 4 + z].S -= mn;
				edge[next * 4 + ((z + 2) % 4)].S -= mn;
				if (!edge[path * 4 + z].S) {
					edge[path * 4 + z].F = edge[next * 4 + ((z + 2) % 4)].F = -1;
				}
				path = next;
			}
		} else {
			for (ll i = 0; i < v.size(); i ++) {
				ll next = edge[path * 4 + v[i]].F;
				if (i + 1 < v.size() && edge[next * 4 + v[i + 1]].F == -1) {
					x = path, dir = v[i];
					break;
				}
				edge[path * 4 + v[i]].S --;
				edge[next * 4 + ((v[i] + 2) % 4)].S --;
				if (!edge[path * 4 + v[i]].S) {
					edge[path * 4 + v[i]].F = edge[next * 4 + ((v[i] + 2) % 4)].F = -1;
				}
				path = next;
			}
		}
	}
	cout << pos[x].F << ' ' << pos[x].S;
	return EXIT_SUCCESS;
}