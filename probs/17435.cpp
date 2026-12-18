#include <bits/stdc++.h>

using namespace std;
using pi = pair<int, int>;

const int MAX = 2e5+1, MAXD = 20;

int A[MAX][MAXD];

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    #endif

    int M; cin >> M;
    for (int i = 1; i <= M; i++) cin >> A[i][0];

    for (int i = 1; i < MAXD; i++)
        for (int j = 1; j <= M; j++)
            A[j][i] = A[A[j][i-1]][i-1];

    int Q; cin >> Q;
    while (Q--) {
        int n, x; cin >> n >> x;

        for (int i = 0; i < MAXD; i++)
            if (n & (1<<i)) x = A[x][i];

        cout << x << '\n';
    }

    return 0;
}
