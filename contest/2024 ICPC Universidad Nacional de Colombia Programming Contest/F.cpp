/*
    Name: 2024 ICPC Universidad Nacional de Colombia Programming Contest
    Copyright:
    Author: Justinianus
    Date: 21-09-2024 09:35:39
    Description: 
*/
#pragma once
#pragma optimize("I_LOVE_U")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2")
#include <bits/stdc++.h>
using namespace std;
const string FNAME = "F";

int main(int argc, wchar_t** argv, wchar_t** envp) {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    if (fopen((FNAME + ".INP").c_str(), "r")) {
        freopen((FNAME + ".INP").c_str(), "r", stdin);
        freopen((FNAME + ".OUT").c_str(), "w", stdout);
    }
    int r, c, x1, y1, x2, y2, cur = 0; cin >> r >> c;

    vector<vector<bool>> visited(r, vector<bool>(c));
    vector<vector<int>> dist(r, vector<int>(c, 1e9));
    vector<string> vs(r);
    bool ok = false;
    string move;
    for (int i = 0; i < r; ++i) {
        cin >> vs[i];
        for (int j = 0; j < c; ++j) {
            if (vs[i][j] == 'P') {
                x1 = i, y1 = j;
            } else if (vs[i][j] == 'G') {
                x2 = i, y2 = j;
            }
        }
    }
    cin >> move;

    queue<pair<int, int>> q;
    dist[x2][y2] = 0;
    q.push({x2, y2});

    while (q.size()) {
        int curX = q.front().first, curY = q.front().second; q.pop();

        for (int i = 0; i < 4; ++i) {
            int nextX = curX, nextY = curY;
            if (!i) {
                nextX = curX - 1;
            } else if (i == 1) {
                nextX = curX + 1;
            } else if (i == 2) {
                nextY = curY - 1;
            } else {
                nextY = curY + 1;
            }

            if (nextX >= 0 && nextX < r && nextY >= 0 && nextY < c && vs[nextX][nextY] != '#' && !visited[nextX][nextY]) {
                dist[nextX][nextY] = dist[curX][curY] + 1;
                visited[nextX][nextY] = true;
                q.push({nextX, nextY});
            }
        }
    }

    for (int i = 0; i < move.length(); ++i) {
        int nextX = x1, nextY = y1;
        if (move[i] == 'U') {
            nextX = (x1 - 1 + r) % r;
        } else if (move[i] == 'D') {
            nextX = (x1 + 1) % r;
        } else if (move[i] == 'L') {
            nextY = (y1 - 1 + c) % c;
        } else {
            nextY = (y1 + 1) % c;
        }
        if (vs[nextX][nextY] != '#') {
            x1 = nextX, y1 = nextY;
        }
        ++cur;
        if (dist[x1][y1] <= cur) {
            ok = true;
            break;
        }
    }
    cout << (ok ? "Yes" : "No");
    return EXIT_SUCCESS;
}