#include <bits/stdc++.h>

using namespace std;
using pi = pair<int, int>;
using ti = tuple<int, int, int>;

const int MAX = 201,
          INF = 0x3f3f3f3f;

int A[MAX][MAX];
ti E[20000];

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    #endif

    int N, M; cin >> N >> M;
    memset(A, 0x3f, sizeof A);
    for (int i = 1; i <= N; i++) A[i][i] = 0;

    for (int i = 0; i < M; i++) {
        int s, e, l; cin >> s >> e >> l;
        E[i] = { s, e, l };
        A[s][e] = A[e][s] = min(A[s][e], l);
    }

    for (int k = 1; k <= N; k++) {
        for (int i = 1; i <= N; i++) {
            if (A[i][k] == INF) continue;
            for (int j = 1; j <= N; j++)
                A[i][j] = min(A[i][j], A[i][k] + A[k][j]);
        }
    }

    double ans = INF;
    for (int i = 0; i <= N; i++) {
        int *T = A[i];
        double tmp = 0;
        for (int j = 0; j < M; j++) {
            auto [s, e, l] = E[j];
            // T[s] <= T[e]
            // -> T[e] + (l-(T[e]-T[s])) / 2
            // = (T[s]+T[e]+l)/2
            tmp = max(tmp, (T[s]+T[e]+l) / 2.0);
        }
        ans = min(ans, tmp);
    }

    cout.precision(1);
    cout << fixed << ans << '\n';

    return 0;
}
