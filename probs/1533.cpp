#include <bits/stdc++.h>

using namespace std;
using vi = vector<int>;
using Mat = vector<vi>;

const int MOD = 1e6+3;

Mat A;

Mat mul(Mat &a, Mat &b) {
    int N = a.size();
    Mat ret(N, vi(N));
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (!a[i][j]) continue;
            for (int k = 0; k < N; k++)
                ret[i][k] = (ret[i][k] + 1LL*a[i][j]*b[j][k]) % MOD;
        }
    }

    return ret;
}

int main()
{
    #ifndef ONLINE_JUDGE
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen("input.txt", "r", stdin);
    #endif

    int N, S, E, T; cin >> N >> S >> E >> T;

    A = Mat(5*N+1, vi(5*N+1));
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            for (int k = 0; k < 4; k++) A[5*j-k-1][5*j-k] = 1;
            char c; cin >> c;
            if (c > '0') A[5*i][5*j-(c-'0')+1] = 1;
        }
    }

    Mat ans = Mat(5*N+1, vi(5*N+1));
    for (int i = 0; i < 5*N+1; i++) ans[i][i] = 1;
    while (T) {
        if (T&1) ans = mul(ans, A);
        A = mul(A, A);
        T >>= 1;
    }

    cout << ans[5*S][5*E] << '\n';

    return 0;
}
