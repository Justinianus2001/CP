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
const string FNAME = "A";
const ll MOD = 1e9 + 7;

template<ll N>
struct SieveCompiler {
	array<bool, N+1> isPrime;
	constexpr SieveCompiler() {
		isPrime.fill(true);
		isPrime[0] = isPrime[1] = false;
		for (ll i = 2; i * i <= N; i += 1 + (i != 2)) {
			if (isPrime[i]) {
				for (ll j = i * i; j <= N; j += i) {
					isPrime[j] = false;
				}
			}
		}
	}
};

constexpr ll MV = static_cast<ll>(2e5);

template<SieveCompiler<MV>s>
struct SieveWrapper {
	ll get(ll n) {
		return s.isPrime[n];
	}
};

SieveWrapper<SieveCompiler<MV>{}> sw;

ll isPrime(ll n) {
	return sw.get(n);
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	if (fopen((FNAME + ".INP").c_str(), "r")) {
		freopen((FNAME + ".INP").c_str(), "r", stdin);
		freopen((FNAME + ".OUT").c_str(), "w", stdout);
	}
	ll a, b; cin >> a >> b;
	for (ll i = a; i <= b; i ++) {
		if (isPrime(i)) {
			cout << i << '\n';
		}
	}
	return EXIT_SUCCESS;
}