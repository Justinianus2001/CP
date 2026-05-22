/*
    Name: [Mirror] Chon đoi tuyen OLP Chuyen tin 2024 - Lan 1
    Copyright:
    Author: Justinianus
    Date: 29-09-2024 09:02:03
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
const string FNAME = "C";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll n, k, cur = 0, res = 0; cin >> n >> k;
    vector<ll> a(n), v;
    map<ll, ll> mp;
    for (ll &x : a) cin >> x, ++mp[x];
    for (pair<ll, ll> p: mp) {
        v.push_back(p.S);
    }
    sort(begin(v), end(v));
    ll size = v.size();
    if (n == k) {
        cout << 0;
    } else if (!k) {
        cout << v.back();
    } else {
        for (ll i = 0; i < size; ++i) {
            while (v[i] == cur) {
                ++i;
            }
            ll next = v[i];
            if (res + (size - i) * (next - cur) >= n - k) {
                ll dif = (n - k - res) / (size - i);
                cur += dif;
                break;
            } else {
                cur = next;
            }
        }
        cout << cur;
    }
    return EXIT_SUCCESS;
}