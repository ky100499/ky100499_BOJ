#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int N, M, a = 1000, b = 1000; cin >> N >> M;
    while (M--) {
        int u, v; cin >> u >> v;
        a = min(a, u); b = min(b, v);
    }

    int ans = 1e9;
    ans = min(ans, (N+5)/6*a);
    ans = min(ans, N*b);
    ans = min(ans, N/6*a + N%6*b);

    cout << ans << '\n';

    return 0;
}
