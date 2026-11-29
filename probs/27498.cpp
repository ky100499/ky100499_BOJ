#include <bits/stdc++.h>

using namespace std;
using ti = tuple<int, int, int>;

int P[11111];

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

    int N, M; cin >> N >> M;
    for (int i = 1; i <= N; i++) P[i] = i;
    vector<ti> A; A.reserve(M);
    while (M--) {
        int a, b, c, d; cin >> a >> b >> c >> d;
        if (d) merge(a, b);
        else A.emplace_back(c, a, b);
    }
    sort(A.begin(), A.end());

    int ans = 0;
    for (int i = A.size()-1; i >= 0; i--) {
        auto [c, a, b] = A[i];
        if (find(a) == find(b)) ans += c;
        else merge(a, b);
    }

    cout << ans << '\n';

    return 0;
}
