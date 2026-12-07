#include <bits/stdc++.h>

using namespace std;
using pi = pair<int, int>;

const int MOD = 1e9+7,
          MAX = 2e5+1;

int A[MAX], D[MAX];
vector<int> G[MAX];

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int N, M; cin >> N >> M;
    while (M--) {
        int a, b; cin >> a >> b;
        G[a].push_back(b);
        G[b].push_back(a);
    }

    memset(A, 0, sizeof A);
    memset(D, 0x7f, sizeof D); D[1] = 0;
    queue<pi> q({{1,0}});
    while (!q.empty()) {
        auto [u, d] = q.front(); q.pop();

        if (D[u] < d) continue;
        A[d]++;

        for (int v : G[u]) {
            if (D[v] > d+1) {
                D[v] = d+1;
                q.emplace(v, d+1);
            }
        }
    }

    int ans = 1;
    for (int i = 0; i < N; i++) ans = 1LL * ans * (A[i]+1) % MOD;

    cout << ans-1 << '\n';

    return 0;
}
