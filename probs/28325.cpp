#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int MAX = 250000;

ll C[MAX], DP[MAX][3][2];

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int N; cin >> N;
    for (int i = 0; i < N; i++) cin >> C[i];

    // 0...0 / 0...1 / 1...0
    memset(DP, 0x8f, sizeof DP);
    DP[0][0][0] = DP[0][1][0] = C[0];
    DP[0][2][1] = 1;

    for (int i = 1; i < N; i++) {
        for (int j = 0; j < 3; j++) {
            DP[i][j][0] = max(DP[i-1][j][0], DP[i-1][j][1]) + C[i];
            DP[i][j][1] = DP[i-1][j][0] + 1;
        }
    }

    cout << max(max(DP[N-1][0][0], DP[N-1][1][1]), DP[N-1][2][0]) << '\n';

    return 0;
}
