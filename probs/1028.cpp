#include <bits/stdc++.h>

using namespace std;

const int MAX = 750;

int A[MAX][MAX], L[MAX][MAX], R[MAX][MAX];

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int X, Y; cin >> X >> Y;
    for (int i = 0; i < X; i++) {
        for (int j = 0; j < Y; j++) {
            char c;
            cin >> c;
            A[i][j] = c-'0';
        }
    }
    for (int j = 0; j < Y; j++) L[X-1][j] = R[X-1][j] = A[X-1][j];

    for (int i = X-2; i >= 0; i--) {
        for (int j = 0; j < Y; j++) {
            if (!A[i][j]) continue;
            if (j == 0) L[i][j] = 1;
            else L[i][j] = L[i+1][j-1]+1;
            if (j == Y-1) R[i][j] = 1;
            else R[i][j] = R[i+1][j+1]+1;
        }
    }

    int ans = 0;
    for (int i = 0; i < X; i++)
        for (int j = 0; j < Y; j++)
            for (int s = min(L[i][j], R[i][j]); s > ans; s--)
                if (R[i+s-1][j-s+1] >= s && L[i+s-1][j+s-1] >= s)
                    ans = s;

    cout << ans << '\n';

    return 0;
}
