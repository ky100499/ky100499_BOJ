#include <bits/stdc++.h>

using namespace std;
using pi = pair<int, int>;

const int MAX = 300;

int A[MAX][MAX],
    B[MAX][MAX],
    mv[][2] = { {0,1}, {1,0} };

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int N, M; cin >> M >> N;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            cin >> A[i][j];

    memset(B, 0, sizeof B);
    queue<pi> q({{0,0}}); B[0][0] = 1;
    while (!q.empty()) {
        auto [x, y] = q.front(); q.pop();

        for (auto [dx, dy] : mv) {
            int nx = x+dx, ny = y+dy;
            if (nx < N && ny < M && A[nx][ny] && !B[nx][ny]) {
                B[nx][ny] = 1;
                q.emplace(nx, ny);
            }
        }
    }

    cout << (B[N-1][M-1] ? "Yes" : "No") << '\n';

    return 0;
}
