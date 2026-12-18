#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int MAX = 3e5+1,
          MAXD = 19;

ll N, ans;
int C[MAX];
vector<int> G[MAX];

int dfs(int u, int p) {
    int& ret = C[u] = 1;
    for (int v : G[u]) {
        if (v != p) {
            int c = dfs(v, u);
            ret += c;
            ans += N*(N-1)/2 - (N-c)*(N-c-1)/2;
        }
    }

    return ret;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    cin >> N;
    for (int i = 1; i < N; i++) {
        int u, v; cin >> u >> v;
        G[u].push_back(v);
        G[v].push_back(u);
    }

    ans = 0;
    dfs(1, 0);

    cout << ans << '\n';

    return 0;
}
