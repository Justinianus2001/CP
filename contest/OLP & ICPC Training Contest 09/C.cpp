/*
    Name: OLP & ICPC Training Contest 09
    Copyright:
    Author: Justinianus
    Date: 16-08-2024 14:41:08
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

struct Point {
    lf x, y;
};

class convexHull {
    private:
        vector<Point> arr;
    public:
        convexHull(vector<Point> arr) {
            this->arr = arr;
        }
        vector<Point> getArr() {
            return arr;
        }
        long long orientation(Point a, Point b, Point c) {
            long double s = a.x * (b.y - c.y) + b.x * (c.y - a.y) + c.x * (a.y - b.y);
            return s < 0 ? -1 : s > 0 ? 1 : 0;
        }
        bool cw(Point a, Point b, Point c, bool include_collinear) {
            long long o = orientation(a, b, c);
            return o < 0 | (include_collinear && !o);
        }
        bool ccw(Point a, Point b, Point c, bool include_collinear) {
            long long o = orientation(a, b, c);
            return o > 0 || (include_collinear && !o);
        }
        void getConvexHull(bool include_collinear = false) {
            if (arr.size() > 1) {
                sort(begin(arr), end(arr), [](Point lhs, Point rhs) {
                    return make_pair(lhs.x, lhs.y) < make_pair(rhs.x, rhs.y);
                });
                Point p1 = arr.front(), p2 = arr.back();
                vector<Point> up, down;
                up.push_back(p1);
                down.push_back(p1);
                for (long long idx = 1; idx < arr.size(); idx ++) {
                    if (idx + 1 == arr.size() || cw(p1, arr[idx], p2, include_collinear)) {
                        while (up.size() > 1 && !cw(up[up.size() - 2], up.back(), arr[idx], include_collinear)) {
                            up.pop_back();
                        }
                        up.push_back(arr[idx]);
                    }
                    if (idx + 1 == arr.size() || ccw(p1, arr[idx], p2, include_collinear)) {
                        while (down.size() > 1 && !ccw(down[down.size() - 2], down.back(), arr[idx], include_collinear)) {
                            down.pop_back();
                        }
                        down.push_back(arr[idx]);
                    }
                }
                arr.clear();
                for (long long idx = 0; idx < up.size(); idx ++) {
                    arr.push_back(up[idx]);
                }
                for (long long idx = down.size() - 2; idx > 0; idx --) {
                    arr.push_back(down[idx]);
                }
            }
        }
        lf getArea() {
            ll n = arr.size();
            lf area = 0;
            for (ll i = 0; i < n; i ++) {
                ll j = (i + 1) % n;
                area += 0.5 * (arr[i].x * arr[j].y - arr[j].x * arr[i].y);
            }
            return area;
        }
};

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    ll t; cin >> t;
    while (t --) {
        vector<Point> arr(4);
        for (ll i = 0; i < 4; i ++) {
            cin >> arr[i].x >> arr[i].y;
        }
        convexHull ch(arr);
        ch.getConvexHull();
        cout << (ch.getArr().size() == 4 ? "YES" : "NO") << '\n';
    }
    return EXIT_SUCCESS;
}