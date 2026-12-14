#include <bits/stdc++.h>

using namespace std;
using pi = pair<int, int>;

const int MAX = 1e5;

int A[MAX][31];
pi B[MAX];

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int N, K, D; cin >> N >> K >> D;
    memset(A, 0, sizeof A);
    for (int i = 0; i < N; i++) {
        int M; cin >> M >> B[i].first; B[i].second = i;
        while (M--) {
            int a; cin >> a;
            A[i][a]++;
        }
    }
    sort(B, B+N);

    int l = 0, h = 0, C[31], ans = 0;
    memset(C, 0, sizeof C);
    while (l < N && h < N) {
        while (h < N && B[h].first <= B[l].first+D) {
            for (int i = 1; i < 31; i++) C[i] += A[B[h].second][i];
            h++;
        }

        int cnt = 0;
        for (int i = 1; i < 31; i++) cnt += 0 < C[i] && C[i] < h-l;
        ans = max(ans, cnt*(h-l));

        do {
            for (int i = 1; i < 31; i++) C[i] -= A[B[l].second][i];
            l++;
        } while (l < N && B[l-1].first == B[l].first);
    }

    cout << ans << '\n';

    return 0;
}
