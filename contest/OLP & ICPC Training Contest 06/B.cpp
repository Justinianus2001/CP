/*
    Name: OLP & ICPC Training Contest 06
    Copyright:
    Author: Justinianus
    Date: 25-07-2024 21:16:49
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
const string FNAME = "B";
const ll MOD = 998244353;

const int MAXN = 1e6;

long long fac[MAXN + 1];
long long inv[MAXN + 1];

/** @return x^n modulo m in O(log p) time. */
long long exp(long long x, long long n, long long m) {
	x %= m;  // note: m * m must be less than 2^63 to avoid ll overflow
	long long res = 1;
	while (n > 0) {
		if (n % 2 == 1) { res = res * x % m; }
		x = x * x % m;
		n /= 2;
	}
	return res;
}

/** Precomputes n! from 0 to MAXN. */
void factorial(long long p) {
	fac[0] = 1;
	for (int i = 1; i <= MAXN; i++) { fac[i] = fac[i - 1] * i % p; }
}

/**
 * Precomputes all modular inverse factorials
 * from 0 to MAXN in O(n + log p) time
 */
void inverses(long long p) {
	inv[MAXN] = exp(fac[MAXN], p - 2, p);
	for (int i = MAXN; i >= 1; i--) { inv[i - 1] = inv[i] * i % p; }
}

/** @return nCr mod p */
long long nCk(long long n, long long r) {
	return fac[n] * inv[r] % MOD * inv[n - r] % MOD;
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    factorial(MOD);
    inverses(MOD);
    ll n, a, b, k, res = 0; cin >> n >> a >> b >> k;
    if (a > b) {
        swap(a, b);
    }
    if (n * (a + b) < k) {
        cout << 0;
        return EXIT_SUCCESS;
    }
    for (ll x = 0; x <= n && (a + b) * x <= k; x ++) {
        for (ll y = 0; x + y <= n && (a + b) * x + b * y <= k; y ++) {
            ll left = k - (a + b) * x - b * y;
            if (!(left % a)) {
                ll z = left / a;
                if (x + y + z <= n) {
                    // cout << x << ' ' << y << ' ' << z << '\n';
                    res = (res + ((nCk(n, x) * nCk(n - x, y) % MOD) * nCk(n - x - y, z) % MOD)) % MOD;
                }
            }
        }
    }
    cout << res;
    return EXIT_SUCCESS;
}