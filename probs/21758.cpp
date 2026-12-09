#include <bits/stdc++.h>

using namespace std;

const int MAX = 1e5+1;

int A[MAX], S[MAX];

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int N; cin >> N;
    S[0] = 0;
    for (int i = 1; i <= N; i++) {
        cin >> A[i];
        S[i] = S[i-1]+A[i];
    }

    int ans = 0;
    for (int i = 2; i < N; i++) {
        // 통 벌 벌
        ans = max(ans, S[N-1]+S[i-1]-A[i]);
        // 벌 통 벌
        ans = max(ans, S[N-1]-S[1]+A[i]);
        // 벌 벌 통
        ans = max(ans, 2*S[N]-S[i]-S[1]-A[i]);
    }

    cout << ans << '\n';

    return 0;
}
