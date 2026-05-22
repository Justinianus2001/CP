#include <bits/stdc++.h>

using namespace std;

const double EPS = 0;

typedef double ld;

bool eq(double a, double b) {
    return abs(a - b) <= EPS;
}

double leq(double a, double b) {
    return a <= b + EPS;
}

double lt(double a, double b) {
    return a < b - EPS;
}

struct Point {
    ld x, y;

    Point() {}
    Point(ld _x, ld _y) {
        x = _x, y = _y;
    }

    bool operator == (Point p) {
        return eq(x, p.x) && eq(y, p.y);
    }

    bool operator < (Point p) {
        return !eq(y, p.y) ? lt(y, p.y) : lt(x, p.x);
    }

    Point operator + (Point p) {
        return Point(x + p.x, y + p.y);
    }

    Point operator - (Point p) {
        return Point(x - p.x, y - p.y);
    }

    Point operator * (ld k) {
        return Point(x * k, y * k);
    }

    Point operator / (ld k) {
        return Point(x / k, y / k);
    }

    Point rotating(ld a) {
        return Point(x * cos(a) - y * sin(a), x * sin(a) + y * cos(a));
    }

    Point rotating(Point p, ld a) {
        return (*this - p).rotating(a) + p;
    }

    ld norm() {
        return hypot(x, y);
    }

    ld norm2() {
        return x * x + y * y;
    }

    ld dot(Point p) {
        return x * p.x + y * p.y;
    }

    ld cross(Point p) {
        return x * p.y - y * p.x;
    }

    ld area(Point pa, Point pb) {
        return abs((pa - *this).cross(pb - *this));
    }

    ld dist_line(Point pa, Point pb) {
        return area(pa, pb) / (pa - pb).norm();
    }

    ld dist_segment(Point pa, Point pb) {
        ld a = (pa - *this).norm(), b = (pb - *this).norm(), c = (pa - pb).norm();
        if (lt(a * a + c * c, b * b)) {
            return a;
        }
        if (lt(b * b + c * c, a * a)) {
            return b;
        }
        return area(pa, pb) / c;
    }

    int ccw(Point pa, Point pb) {
        ld c = (pa - *this).cross(pb - *this);
        return eq(c, 0) ? 0 : (c > 0 ? 1 : - 1);
    }

    bool on(Point pa, Point pb) {
        return !ccw(pa, pb) && leq((pa - *this).dot(pb - *this), 0);
    }

    Point projection(Point pa, Point pb) {
        ld a = (pa - *this).norm(), b = (pb - *this).norm(), c = (pa - pb).norm();
        ld h = area(pa, pb) / c, d = sqrt(a * a - h * h);
        if (lt(a * a + c * c, b * b)) {
            return (pa - pb) * (d + c) / c + pb;
        }
        return (pb - pa) * d / c + pa;
    }

    Point reflection(Point pa, Point pb) {
        return projection(pa, pb) * 2 - *this;
    }

    bool inSP(vector <Point> &vecP) {
        int n = vecP.size(), cnt = 0;
        for (int i = 0; i < n; ++i) {
            int iNext = (i + 1) % n;
            Point pa = vecP[i], pb = vecP[iNext];
            if (on(pa, pb)) {
                return true;
            }
            if (pa.y > pb.y) {
                swap(pa, pb);
            }
            if (leq(pa.y, y) && lt(y, pb.y) && ccw(pa, pb) < 0) {
                cnt++;
            }
        }
        return cnt % 2;
    }

    bool inCP(vector <Point> &vecP) {
        int n = vecP.size();
        if (on(vecP[0], vecP[1]) || on(vecP[0], vecP[n - 1])) {
            return true;
        }
        int l = 2, r = n - 1;
        while (l < r) {
            int m = (l + r) / 2;
            if (ccw(vecP[0], vecP[m]) <= 0) {
                r = m;
            }
            else {
                l = m + 1;
            }
        }
        if (on(vecP[r - 1], vecP[r])) {
            return true;
        }
        vector <Point> vecP1 = {vecP[0], vecP[r - 1], vecP[r]};
        return inSP(vecP1);
    }
};

struct Segment {
    Point M, N;

    Segment() {}
    Segment(Point _M, Point _N) {
        M = _M, N = _N;
    }

    bool is_its(Segment s) {
        return s.M.ccw(M, N) != s.N.ccw(M, N);
    }

    Point its(Segment s) {
        return (N - M) * (s.N - s.M).cross(M - s.M) / (N - M).cross(s.N - s.M) + M;
    }

    vector <Point> cutP(vector <Point> &vecP) {
        vector <Point> vecAns;
        int n = vecP.size();
        for (int i = 0; i < n; ++i) {
            int iNext = (i + 1) % n;
            if (vecP[i].ccw(M, N) >= 0) {
                vecAns.push_back(vecP[i]);
            }
            if (vecP[i].ccw(M, N) * vecP[iNext].ccw(M, N) < 0) {
                vecAns.push_back(its(Segment(vecP[i], vecP[iNext])));
            }
        }
        return vecAns;
    }

    vector <Point> cutC(Point p, ld r) {
        vector <Point> vecAns;
        Point pa = p.projection(M, N), pb = (N - M) / (N - M).norm();
        ld h = (p - pa).norm(), d = sqrt(r * r - h * h);
        vecAns = {pa - pb * d, pa + pb * d};
        return vecAns;
    }

    ld its(vector <Point> &vecP) {
        ld ans = 0;
        int n = vecP.size();
        vector <Point> vecP1;
        for (int i = 0; i < n; ++i) {
            int iPrev = (i - 1 + n) % n, iNext = (i + 1) % n, iNext2 = (i + 2) % n;
            Segment s = Segment(vecP[i], vecP[iNext]);
            if (!is_its(s)) {
                continue;
            }
            Point p = its(s);
            if (!vecP1.empty() && (p == vecP1[0] || p == vecP1.back())) {
                continue;
            }
            bool valid = false;
            if ((!vecP[iPrev].ccw(M, N) && !vecP[i].ccw(M, N)) || (!vecP[iNext].ccw(M, N) && !vecP[iNext2].ccw(M, N))) {
                if (p == vecP[i]) {
                    if (vecP[iPrev].ccw(vecP[i], vecP[iNext]) > 0) {
                        valid = true;
                    }
                } else if (p == vecP[iNext]) {
                    if (vecP[i].ccw(vecP[iNext], vecP[iNext2]) > 0) {
                        valid = true;
                    }
                }
            } else if (p == vecP[i]) {
                if (vecP[iPrev].ccw(M, N) != vecP[iNext].ccw(M, N)) {
                    valid = true;
                }
            } else if (p == vecP[iNext]) {
                if (vecP[i].ccw(M, N) != vecP[iNext2].ccw(M, N)) {
                    valid = true;
                }
            } else {
                valid = true;
            }
            if (valid) {
                vecP1.push_back(p);
            }
        }
        sort(vecP1.begin(), vecP1.end());
        if (N < M) {
            swap(M, N);
        }
        // for (auto i : vecP1) {
        //     cout << i.x << " " << i.y << "\n";
        // }
        for (int i = 0; i + 1 < vecP1.size(); i += 2) {
            if (vecP1[i].on(M, N) || vecP1[i + 1].on(M, N)) {
                Point pa = vecP1[i], pb = vecP1[i + 1];
                if (pa < M) {
                    pa = M;
                }
                if (N < pb) {
                    pb = N;
                }
                ans += (pa - pb).norm();
            }
        }
        return ans;
    }
};

void Task() {
    if (fopen("C.INP", "r")) {
        freopen("C.INP", "r", stdin);
        freopen("C.OUT", "w", stdout);
    }
}

void Solve() {
    int n; cin >> n;
    double xa, ya, za; cin >> xa >> ya >> za;
    double xb, yb, zb; cin >> xb >> yb >> zb;
    double xc = xb - xa, yc = yb - ya, zc = zb - za;
    double t = - za / zc;
    Point p = Point(xa + t * xc, ya + t * yc); 
    // cout << p.x << " " << p.y << "\n";
    vector <Point> vecP(n);
    for (int i = 0; i < n; ++i) {
        cin >> vecP[i].x >> vecP[i].y;
    }
    reverse(vecP.begin(), vecP.end());
    vector <Point> vecPts = {vecP[0]};
    for (int i = 1; i < n; ++i) {
        if (vecPts.back().x == vecP[i].x && vecPts.back().y == vecP[i].y) {
            continue;
        }
        vecPts.push_back(vecP[i]);
    }
    vecP = vecPts;
    n = vecP.size();
    vecPts.clear();
    for (int i = 0; i < n; ++i) {
        if (vecP[(i - 1 + n) % n].ccw(vecP[i], vecP[(i + 1) % n]) != 0) {
            vecPts.push_back(vecP[i]);
        }
    }
    vecP = vecPts;
    if (p.inSP(vecP) == false) {
        return void(cout << "S");
    }
    cout << p.x << ' ' << p.y << '\n';
    for (int i = 0; i < n; ++i) {
        Segment s = Segment(p, vecP[i]);
        cout << vecP[i].x << " " << vecP[i].y << "\n";
        cout << (p - vecP[i]).norm() << " ";
        cout << s.its(vecP) << "\n";
        if (lt(0, (p - vecP[i]).norm() - s.its(vecP))) {
            return void(cout << "S");
        }
    }
    cout << "N";
}

int main() {
    ios_base :: sync_with_stdio(false); cin.tie(0); cout.tie(0);
    Task();
    Solve();
}