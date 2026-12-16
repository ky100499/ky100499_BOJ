#include <bits/stdc++.h>

using namespace std;

int A[10001];

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int N, M; cin >> N >> M;
    memset(A, -1, sizeof A); A[0] = 0;

    int ans = 0;
    for (int i = 1; i <= N; i++) {
        int V, C, K, k = 1; cin >> V >> C >> K;

        while (2*k <= K) {
            for (int j = M; j >= V*k; j--) {
                if (A[j-V*k] != -1) {
                    ans = max(ans, A[j] = max(A[j], A[j-V*k]+C*k));
                }
            }
            k *= 2;
        }

        if (k = K-k+1) {
            for (int j = M; j >= V*k; j--) {
                if (A[j-V*k] != -1) {
                    ans = max(ans, A[j] = max(A[j], A[j-V*k]+C*k));
                }
            }
        }
    }

    cout << ans << '\n';

    return 0;
}
