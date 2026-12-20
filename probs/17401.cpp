#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using vl = vector<ll>;
using vvl = vector<vl>;

const int MOD = 1e9+7;

int T, N, D;
vector<vvl> A;

vvl mul(vvl &a, vvl &b) {
    vvl ret(N, vl(N));
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            for (int k = 0; k < N; k++) {
                ret[i][j] += a[i][k] * b[k][j] % MOD;
            }
            ret[i][j] %= MOD;
        }
    }
    return ret;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    #endif

    cin >> T >> N >> D;

    A = vector<vvl>(T+1, vvl(N, vl(N)));
    for (int i = 0; i < N; i++) A[0][i][i] = 1;

    for (int i = 1; i <= T; i++) {
        vvl G(N, vl(N));
        int M; cin >> M;
        while (M--) {
            int a, b; cin >> a >> b >> G[a-1][b-1];
        }
        A[i] = mul(A[i-1], G);
    }

    int q = D/T, r = D%T;
    vvl &ans = A[0];
    while (q) {
        if (q&1) ans = mul(ans, A[T]);
        A[T] = mul(A[T], A[T]);
        q >>= 1;
    }
    if (r) ans = mul(ans, A[r]);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            cout << ans[i][j] << ' ';
        cout << '\n';
    }

    return 0;
}
