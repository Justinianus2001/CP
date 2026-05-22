/*
    Name: Codeforces Round 1096
    Copyright:
    Author: Justinianus
    Date: 08-05-2026 17:13:23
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
const string FNAME = "D";
const ll MOD = 1e9 + 7;

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(2*n);
        for (int i = 0; i < 2*n; ++i) cin >> a[i];

        vector<int> first(n, -1), second(n, -1);
        for (int i = 0; i < 2*n; ++i) {
            int v = a[i];
            if (first[v] == -1) first[v] = i;
            else second[v] = i;
        }

        // build values sorted by first occurrence
        struct Item { int f, s, v; };
        vector<Item> items;
        items.reserve(n);
        for (int v = 0; v < n; ++v) items.push_back({first[v], second[v], v});
        sort(items.begin(), items.end(), [](const Item &x, const Item &y){ return x.f < y.f; });

        vector<int> firsts(n), seconds(n), vals(n);
        for (int i = 0; i < n; ++i) {
            firsts[i] = items[i].f;
            seconds[i] = items[i].s;
            vals[i] = items[i].v;
        }

        vector<int> seen(n, 0);
        int curTime = 1;
        int ans = 0;

        int i = 0;
        while (i < n) {
            int j = i;
            while (j+1 < n && seconds[j] > seconds[j+1]) ++j;

            int segSize = j - i + 1;
            // mark values in segment
            for (int k = i; k <= j; ++k) seen[ vals[k] ] = curTime;

            // compute mex <= segSize
            int mex = 0;
            while (mex <= segSize && mex < n && seen[mex] == curTime) ++mex;
            ans = max(ans, mex);

            // consider center if odd length
            int L = firsts[i], R = seconds[j];
            if ((R - L + 1) % 2 == 1) {
                int mid = (L + R) / 2;
                int centerVal = a[mid];
                if (seen[centerVal] != curTime) {
                    int limit = segSize + 1;
                    int mex2 = 0;
                    while (mex2 <= limit && mex2 < n && (seen[mex2] == curTime || mex2 == centerVal)) ++mex2;
                    ans = max(ans, mex2);
                }
            }

            ++curTime;
            i = j + 1;
        }

        cout << ans << '\n';
    }

    return 0;
}