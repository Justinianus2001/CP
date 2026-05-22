/*
	Name: Free Contest 149
	Copyright: 
	Author: Justinianus
	Date: 26/08/23 19:09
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
const string FNAME = "B";
const ll MOD = 1e9 + 7;
const lf EPS = 1e-6;

int main(int argc, wchar_t** argv, wchar_t** envp) {
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	if (fopen((FNAME + ".INP").c_str(), "r")) {
		freopen((FNAME + ".INP").c_str(), "r", stdin);
		freopen((FNAME + ".OUT").c_str(), "w", stdout);
	}
	ll n, p, q, r;
	while (cin >> n >> p >> q >> r) {
		function<ll(ll, ll, ll)> cal = [&] (ll n, ll x, ll y) {
			ll gcd = x / __gcd(x, y) * y;
			return n / gcd;
		};
		ll gcd = p / __gcd(p, q) * q, res = 0;
		gcd = gcd / __gcd(gcd, r) * r;
		cout << cal(n, p, q) + cal(n, p, r) + cal(n, q, r) - n / gcd * 3 << '\n';
	}
	return EXIT_SUCCESS;
}
