#include <bits/stdc++.h>
#define taskname "H"
using namespace std;

void Input() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    if (fopen(taskname".INP", "r")) {
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    }
}

void Solve() {
    // for (int n = 1; n <= 100; n ++) {
        int n; cin >> n;
        bool ok = true;
        vector<vector<int>> v(n);
        for (int i = 0; i < n; ++i) {
            v[i].resize(i + 1);
        }
        for (int i = 0; i < n; ++i) {
            if (!(i % 2)) {
                for (int j = 0; j <= i; ++j) {
                    if (!v[i][j]) {
                        if (i + 1 < n) {
                            if ((j + 1 > i && !v[i + 1][j]) || (!v[i + 1][j] && (i + 2 == n || i + 4 == n))) {
                                v[i][j] = v[i + 1][j] = v[i + 1][j + 1] = 1;
                            } else if (!v[i][j + 1]) {
                                v[i][j] = v[i][j + 1] = v[i + 1][j + 1] = 2;
                            } else {
                                v[i][j] = v[i + 1][j] = v[i + 1][j + 1] = 1;
                            }
                        } else {
                            ok = false;
                        }
                    }
                }
            } else {
                for (int j = i; j >= 0; --j) {
                    if (!v[i][j]) {
                        if (i + 1 < n) {
                            if (!j || (((i == j && i + 1 == n) || i + 2 == n || (i + 4 == n && n != 9)) && !v[i + 1][j + 1])) {
                                v[i][j] = v[i + 1][j] = v[i + 1][j + 1] = 1;
                            } else if (!v[i][j - 1]) {
                                v[i][j] = v[i][j - 1] = v[i + 1][j] = 2;
                            } else {
                                v[i][j] = v[i + 1][j] = v[i + 1][j + 1] = 1;
                            }
                        } else {
                            ok = false;
                        }
                    }
                }
            }
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j <= i; ++j) {
                cout << v[i][j] << ' ';
            }
            cout << '\n';
        }
        }
        if (ok) {
            // cout << "Case " << n << ":\n";
            for (vector<int> vi: v) {
                for (int i: vi) {
                    cout << (i == 1 ? 'L' : '7');
                }
                cout << '\n';
            }
        } else {
            cout << "Impossible\n";
        }
    //     cout << '\n';
    // }
}

int main(){
    clock_t begin = clock();
    Input();
    Solve();
    cerr << "Time: " << (clock() - begin + 1.0) / CLOCKS_PER_SEC << "s";
    return 0;
}