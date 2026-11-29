#include <bits/stdc++.h>

using namespace std;
using pi = pair<int, int>;
using ti = tuple<int, int, int>;

int P[200];

int find(int x) {
    return x == P[x] ? x : P[x] = find(P[x]);
}

void merge(int a, int b) {
    P[find(b)] = find(a);
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int N; cin >> N;
    for (int i = 0; i < N; i++) P[i] = i;

    int C = 0;
    vector<ti> A; A.reserve(N*N/2);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            int c; cin >> c;
            if (i >= j) continue;

            if (c < 0) {
                C -= c;
                merge(i, j);
            }
            else A.emplace_back(c, i, j);
        }
    }
    sort(A.begin(), A.end());

    int M = 0;
    vector<pi> ans; ans.reserve(N);
    for (auto [c, i, j] : A) {
        if (find(i) != find(j)) {
            C += c;
            M++;
            ans.emplace_back(i, j);
            merge(i, j);
        }
    }

    cout << C << ' ' << M << '\n';
    for (auto [i, j] : ans) cout << i+1 << ' ' << j+1 << '\n';

    return 0;
}
