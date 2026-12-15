#include <bits/stdc++.h>

using namespace std;

const int MAX = 5000, WMAX = 8e5;

int A[MAX], B[WMAX];

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int W, N; cin >> W >> N;
    for (int i = 0; i < N; i++) cin >> A[i];

    memset(B, 0, sizeof B);
    string ans = "NO";
    for (int i = 0; i < N; i++) {
        for (int j = i+1; j < N; j++) {
            if (A[i]+A[j] < W && B[W-A[i]-A[j]]) {
                ans = "YES";
                break;
            }
        }
        for (int j = 0; j < i; j++) B[A[i]+A[j]] = 1;
    }

    cout << ans << '\n';

    return 0;
}
