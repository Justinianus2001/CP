#include <bits/stdc++.h>
using namespace std;
#define F first
#define S second
typedef long long ll;
typedef long double lf;
const string FNAME = "B";

struct Point {
    int x, y;
};

lf euclid(Point p, Point q) {
    return hypotl(p.x - q.x, p.y - q.y);
}

int main() {
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    int n; cin >> n;
    lf minDist = LLONG_MAX;
    pair<ll, ll> res = {-1, -1};
    vector<pair<Point, ll>> lst(n);
    for (int i = 0; i < n; ++i) {
        cin >> lst[i].F.x >> lst[i].F.y;
        lst[i].S = i;
    }
    function<void()> calAll = [&]() {
        for (ll i = 0; i + 1 < n; i ++) {
            lf cal = euclid(lst[i].F, lst[i + 1].F);
            if (cal < minDist) {
                minDist = cal;
                res = {lst[i].S, lst[i + 1].S};
            }
        }
    };
    sort(begin(lst), end(lst), [] (pair<Point, ll> l, pair<Point, ll> r) {
        return l.F.x < r.F.x;
    });
    calAll();
    sort(begin(lst), end(lst), [] (pair<Point, ll> l, pair<Point, ll> r) {
        return l.F.y < r.F.y;
    });
    calAll();
    sort(begin(lst), end(lst), [] (pair<Point, ll> l, pair<Point, ll> r) {
        return l.F.x + l.F.y < r.F.x + r.F.y;
    });
    calAll();
    sort(begin(lst), end(lst), [] (pair<Point, ll> l, pair<Point, ll> r) {
        return l.F.x - l.F.y < r.F.x - r.F.y;
    });
    calAll();
    if (res.F > res.S) {
        swap(res.F, res.S);
    }
    cout << res.F << ' ' << res.S;
    return 0;
}