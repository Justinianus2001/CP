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
const string FNAME = "C";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

inline void A() {
	string s; cin >> s;
	s = ' ' + s;
	vector<vector<ll>> pre(s.length(), vector<ll>(30));
	for (ll i = 1; i < s.length(); i ++) {
		pre[i] = pre[i - 1];
		pre[i][s[i] - 'a'] ++;
	}
	ll q; cin >> q;
	while (q --) {
		ll a, b, c, d; cin >> a >> b >> c >> d;
		for (ll i = 0; i < 30; i ++) {
			if (pre[b][i] - pre[a - 1][i] != pre[d][i] - pre[c - 1][i]) {
				goto END;
			}
		}
		cout << "YES\n";
		continue;
		END:;
		cout << "NO\n";
	}
}

ll divisorsOfNchooseK(ll N, ll K) {
    ll M = max((ll)sqrt(N), K);

    vector<bool> prime(M + 1, true);
    prime[0] = prime[1] = false;
    for (ll p = 2; p * p < prime.size(); p ++) {
        if (prime[p]) {
            for (ll i = 2 * p; i < prime.size(); i += p) {
                prime[i] = false;
            }
        }
    }

    vector<ll> deno(K + 1);
 
    for (ll i = 1; i <= K; i ++) {
        deno[i] = i;
    }

    vector<ll> nume(K);
 
    ll offset = N - K + 1;
 
    for (ll i = 0; i < K; i ++) {
        nume[i] = offset + i;
    }

    ll ans = 1;

    for (ll p = 2; p < prime.size(); p ++) {
        if (prime[p]) {
            ll power = 0;

            for (ll i = p; i <= K; i += p) {
                while (deno[i] % p == 0) {
                    power --;
                    deno[i] /= p;
                }
            }

            for (ll i = ((N - K + 1) + p - 1) / p * p; i <= N; i += p) {
                while (nume[i - offset] % p == 0) {
                    power ++;
                    nume[i - offset] /= p;
                }
            }
            ans *= (power + 1);
        }
    }

    for (ll i = N - K + 1; i <= N; i ++) {
        if (nume[i - offset] != 1) {
            ans <<= 1;
        }
    }
 
    return ans;
}

inline void B() {
	ll n, k;
	while (cin >> n >> k) {
		cout << divisorsOfNchooseK(n, k) << '\n';
	}
}

inline void C() {
	ll n; cin >> n;
	vector<ll> p(n << 1);
	for (ll &x: p) {
		cin >> x;
	}
	function<void(int)> SWAP = [&] (int x) {
		if (x & 1) {
			for (ll i = 0; i < n; i ++) {
				swap(p[i], p[i + n]);
			}
		} else {
			for (ll i = 0; i < n << 1; i += 2) {
				swap(p[i], p[i + 1]);
			}
		}
	};
	if (n & 1) {
		for (ll i = 0; i < n << 1; i ++) {
			if (is_sorted(begin(p), end(p))) {
				cout << min(i, (n << 1) - i);
				goto END;
			}
			SWAP(i);
		}
	} else {
		for (ll i = 0; i < 4; i ++) {
			if (is_sorted(begin(p), end(p))) {
				cout << min(i, 4 - i);
				goto END;
			}
			SWAP(i);
		}
	}
	cout << -1;
	END:;
}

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