#include <bits/stdc++.h>

using namespace std;

const int MAX = 101;

int D[MAX];
vector<int> G[MAX];

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int N, a, b, M; cin >> N >> a >> b >> M;
    while (M--) {
        int x, y; cin >> x >> y;
        G[x].push_back(y);
        G[y].push_back(x);
    }

    memset(D, -1, sizeof D); D[a] = 0;
    queue<int> q({a});
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : G[u]) {
            if (D[v] != -1) continue;
            D[v] = D[u]+1;
            q.push(v);
        }
    }

    cout << D[b] << '\n';

    return 0;
}
