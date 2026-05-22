#include <bits/stdc++.h>
using namespace std;

const int MAXN=105;
const int INF=0x3f3f3f3f;

vector<pair<int, int> > e[MAXN];
int dis[MAXN], vis[MAXN];

void spfa(int n, int s) {
    for(int i=1; i<=n; i++)
        dis[i]=INF, vis[i]=0;

    priority_queue<pair<int, int> > pq;
    dis[s]=0, vis[s]=1;
    pq.push(make_pair(-dis[s], s));

    int cnt=0;
    while (!pq.empty()) {
        int u=pq.top().second;
        pq.pop();
        vis[u]=0, ++cnt;
        for (size_t i=0; i<e[u].size(); i++) {
            int v=e[u][i].first, w=e[u][i].second;
            if (dis[v]>dis[u]+w) {
                dis[v]=dis[u]+w;
                if (vis[v]==0) {
                    pq.push({-dis[v], v});
                    vis[v]=1;
                }
            }
        }
    }
    printf("cnt = %d\n",cnt);
}

struct Edge {
	int x, y, z;
};

int main() {
    int n = 100, m = 1e6;
	vector<vector<pair<int, int>>> edge(n);
	vector<Edge> res;
	for (int i = 0; i < 25; i ++) {
		e[i * 3 + 1].push_back({i * 3 + 2, 1});
		e[i * 3 + 2].push_back({i * 3 + 1, 1});
		res.push_back({i * 3 + 1, i * 3 + 2, 1});

		e[i * 3 + 2].push_back({i * 3 + 3, 1});
		e[i * 3 + 3].push_back({i * 3 + 2, 1});
		res.push_back({i * 3 + 2, i * 3 + 3, 1});

		e[i * 3 + 3].push_back({i * 3 + 4, 1});
		e[i * 3 + 4].push_back({i * 3 + 3, 1});
		res.push_back({i * 3 + 3, i * 3 + 4, 1});

		e[i * 3 + 1].push_back({i * 3 + 3, max(m >> i, 1)});
		e[i * 3 + 3].push_back({i * 3 + 1, max(m >> i, 1)});
		res.push_back({i * 3 + 1, i * 3 + 3, max(m >> i, 1)});

		e[i * 3 + 1].push_back({i * 3 + 4, max(m >> (i + 1), 1)});
		e[i * 3 + 4].push_back({i * 3 + 1, max(m >> (i + 1), 1)});
		res.push_back({i * 3 + 1, i * 3 + 4, max(m >> (i + 1), 1)});
	}

	cout << n << ' ' << res.size() << '\n';
	for (Edge e: res) {
		cout << e.x << ' ' << e.y << ' ' << e.z << '\n';
	}
	
//    spfa(n, 1);
    return 0;
}
