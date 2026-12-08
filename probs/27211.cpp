#include <bits/stdc++.h>

using namespace std;
using pi = pair<int, int>;

const int MAX = 1e3;

int A[MAX][MAX],
    B[MAX][MAX],
    mv[][2] = { {0,1}, {1,0}, {0,-1}, {-1,0} };

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int N, M; cin >> N >> M;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            cin >> A[i][j];

    memset(B, 0, sizeof B);
    int id = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (A[i][j] || B[i][j]) continue;

            queue<pi> q({{i, j}});
            B[i][j] = ++id;
            while (!q.empty()) {
                auto [x, y] = q.front(); q.pop();

                for (auto [dx, dy] : mv) {
                    int nx = (x+dx+N)%N, ny = (y+dy+M)%M;
                    if (!A[nx][ny] && !B[nx][ny]) {
                        B[nx][ny] = id;
                        q.emplace(nx, ny);
                    }
                }
            }
        }
    }

    cout << id << '\n';

    return 0;
}
