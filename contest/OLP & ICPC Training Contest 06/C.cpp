#include <bits/stdc++.h>

using namespace std;

struct Event {
    int x, y, id;

    Event() {}
    Event(int _x, int _y, int _id) {
        x = _x, y = _y, id = _id; 
    }

    bool operator < (Event e) {
        return x != e.x ? x < e.x : id > e.id;
    }
};

struct SegTree {
    vector <int> vecValue;

    SegTree() {}
    SegTree(int n) {
        vecValue.assign(n * 4, 0);
    }

    void update(int id, int l, int r, int i) {
        if (l == r) {
            vecValue[id] += 1;
            return;
        }
        int m = (l + r) / 2;
        if (i <= m) {
            update(id * 2 + 1, l, m, i);
        } else {
            update(id * 2 + 2, m + 1, r, i);
        }
        vecValue[id] = vecValue[id * 2 + 1] + vecValue[id * 2 + 2];
    }

    int query(int id, int l, int r, int i, int j) {
        if (j < l || i > r) {
            return 0;
        }
        if (i <= l && r <= j) {
            return vecValue[id];
        }
        int m = (l + r) / 2;
        return query(id * 2 + 1, l, m, i, j) + query(id * 2 + 2, m + 1, r, i, j);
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
    vector <int> vecY;
    vector <Event> vecE;
    for (int i = 1; i <= n; ++i) {
        int x1, y1, x2, y2; cin >> x1 >> y1 >> x2 >> y2;
        vecY.push_back(y2);
        vecE.push_back(Event(x2, y2, 1e9));
    }
    int q; cin >> q;
    for (int i = 0; i < q; ++i) {
        int x, y; cin >> x >> y;
        vecY.push_back(y);
        vecE.push_back(Event(x, y, i));
    }
    sort(vecE.begin(), vecE.end());
    sort(vecY.begin(), vecY.end());
    vecY.erase(unique(vecY.begin(), vecY.end()), vecY.end());
    SegTree ST(vecY.size());
    vector <int> vecAns(q);
    for (auto e : vecE) {
        int pos = lower_bound(vecY.begin(), vecY.end(), e.y) - vecY.begin();
        if (e.id == 1e9) {
            ST.update(0, 0, vecY.size() - 1, pos);
        } else {
            vecAns[e.id] = ST.query(0, 0, vecY.size() - 1, 0, pos);
        }
    }
    for (auto i : vecAns) {
        cout << i << "\n";
    }
}

int main() {
    ios_base :: sync_with_stdio(false); cin.tie(0); cout.tie(0);
    Task();
    Solve();
}