#include <bits/stdc++.h>

using namespace std;

const int MAX = 250001;

int A[MAX], B[MAX], C[MAX], S[MAX], P[MAX];
vector<int> G[MAX];

int find(int x) {
    return P[x] == x ? x : P[x] = find(P[x]);
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int N; cin >> N;
    for (int i = 1; i < N; i++) {
        int a, b; cin >> a >> b;
        G[a].push_back(b);
        G[b].push_back(a);
    }

    memset(A, -1, sizeof A); A[1] = 0;
    queue<int> q({1});
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : G[u]) {
            if (A[v] == -1) {
                A[v] = u;
                q.push(v);
            }
        }
    }

    int Q; cin >> Q;
    memset(B, -1, sizeof B);
    while (Q--) {
        int K; cin >> K;
        for (int i = 0; i < K; i++) {
            cin >> S[i];
            B[S[i]] = Q;
            C[S[i]] = 1;
            P[S[i]] = S[i];
        }

        long long ans = 0;
        for (int i = 0; i < K; i++) {
            if (B[A[S[i]]] == B[S[i]]) {
                int u = find(S[i]), v = find(A[S[i]]);
                ans += 1LL*C[u]*C[v];
                P[u] = v;
                C[v] += C[u];
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
