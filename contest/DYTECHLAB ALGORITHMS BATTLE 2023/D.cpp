/*
    Name: DYTECHLAB ALGORITHMS BATTLE 2023
    Copyright:
    Author: Justinianus
    Date: 02-12-2023 13:49:42
    Description: 
*/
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

template<class T, class Func = function<T(const T&, const T&)> >
class SparseTable {
private:
    int n;
    vector<vector<T>> St;
    Func combine;

public:
    SparseTable(int n): n(n) {
        St.assign(__lg(n) + 1, vector<T>(n + 1));
    }

    void set_combine(const Func &comb) {
        this->combine = comb;
    }

    void update(int p, const T &val) {
        St[0][p] = val;
    }

    void build() {
        for (int len = 1; len <= __lg(n); len++) 
            for (int i = 1; i + (1 << len) - 1 <= n; i++)
                St[len][i] = combine(St[len - 1][i], St[len - 1][i + (1 << len - 1)]);
    }

    T get(int l, int r) {
        int k = __lg(r - l + 1);
        return combine(St[k][l], St[k][r - (1 << k) + 1]);
    }
};

int main() {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        ll n; cin >> n;
        vector<ll> a(n);
        for (ll &x: a) cin >> x;
        for (ll &x: a) {
            ll y; cin >> y;
            x = abs(x - y);
        }

        SparseTable<int> st(n);
        st.set_combine([](int x, int y) { return __gcd(x, y); });
        for (int i = 1; i <= n; i ++) st.update(i, a[i - 1]);
        st.build();
        
        int len = 0, M = -1;
        for (int i = 1; i <= n; i++) {
            int l = i, r = n + 1;
            while (l  + 1 < r) {
                int mid = (l + r) >> 1;
                if (st.get(i, mid) == 1) r = mid;
                else l = mid;
            }

            if (l - i + 1 == len) M = max(M, st.get(i, l));
            else if (l - i + 1 > len) len = l - i + 1, M = st.get(i, l);
        }

        if (M == 1 || M == -1) cout << "-1\n";
        else cout << len << " " << M << "\n";
    }
    return EXIT_SUCCESS;
}