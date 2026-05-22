/*
    Name: LG Dream Code Qualifying Round
    Copyright:
    Author: Justinianus
    Date: 09-05-2026 09:15:45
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

struct Toy {
    ll h, r, id;
};

Toy toys[405];
ll N;
signed char memo[401][401][2][2][2][3];

ll get_sign(ll a, ll b) {
    return a > b ? 1 : (a < b ? -1 : 0);
}

ll solve(ll i, ll other_idx, ll side, ll hasL, ll hasR, ll sL) {
    if (i < 0) return hasL && hasR;
    int sL_idx = (int)sL + 1;
    if (memo[i][other_idx][side][hasL][hasR][sL_idx] != -1) return memo[i][other_idx][side][hasL][hasR][sL_idx];
    ll L_idx = (!side) ? i + 1 : other_idx;
    ll R_idx = (side == 1) ? i + 1 : other_idx;
    ll cur_E = (N - 1) - (i + 1);
    ll res = 0;
    if (toys[L_idx].h > toys[i].h) {
        ll s = get_sign(toys[L_idx].r, toys[i].r);
        if (s) {
            if (((!cur_E) || (s == -sL)) && solve(i - 1, R_idx, 0, 1, hasR, s)) res = 1;
        }
    }
    if (!res && toys[R_idx].h > toys[i].h) {
        ll s = get_sign(toys[i].r, toys[R_idx].r);
        if (s) {
            ll sR = (!cur_E) ? 0 : ((cur_E % 2 == 1) ? sL : -sL);
            if (((!cur_E) || (s == -sR)) && solve(i - 1, L_idx, 1, hasL, 1, (!cur_E) ? s : sL)) res = 2;
        }
    }
    return memo[i][other_idx][side][hasL][hasR][sL_idx] = (signed char)res;
}

void run_test_case() {
    if (!(cin >> N)) return;
    for (ll i = 0; i < N; ++i) cin >> toys[i].h;
    for (ll i = 0; i < N; ++i) {
        cin >> toys[i].r;
        toys[i].id = i + 1;
    }
    sort(toys, toys + N, [](const Toy& a, const Toy& b) {
        if (a.h != b.h) return a.h < b.h;
        return a.id < b.id;
    });
    if (N < 3 || toys[N - 1].h == toys[N - 2].h) {
        cout << "-1\n";
        return;
    }
    memset(memo, -1, sizeof(memo));
    if (solve(N - 2, N - 1, 0, 0, 0, 0)) {
        ll i = N - 2, o = N - 1, s = 0, hL = 0, hR = 0, sL = 0;
        deque<ll> dq;
        dq.push_back(toys[N - 1].id);
        while (i >= 0) {
            ll choice = memo[i][o][s][hL][hR][sL + 1];
            ll L = (!s) ? i + 1 : o;
            ll R = (s == 1) ? i + 1 : o;
            if (choice == 1) {
                ll news = get_sign(toys[L].r, toys[i].r);
                dq.push_front(toys[i].id);
                o = R, s = 0, hL = 1, sL = news;
            } else {
                ll news = get_sign(toys[i].r, toys[R].r);
                ll cur_E = (N - 1) - (i + 1);
                dq.push_back(toys[i].id);
                o = L, s = 1, hR = 1;
                if (!cur_E) sL = news;
            }
            --i;
        }
        for (ll j = 0; j < N; ++j) cout << dq[j] << ' ';
        cout << '\n';
    } else {
        cout << "-1\n";
    }
}

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t--) run_test_case();
    return EXIT_SUCCESS;
}