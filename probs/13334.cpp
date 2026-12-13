#include <bits/stdc++.h>

using namespace std;
using pi = pair<int, int>;

const int MAX = 1e5;

pi A[MAX];

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int N; cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> A[i].second >> A[i].first;
        if (A[i].first < A[i].second) swap(A[i].first, A[i].second);
    }
    sort(A, A+N);
    int d; cin >> d;

    int ans = 0;
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int i = 0; i < N; i++) {
        auto [e, s] = A[i]; pq.push(s);
        while (!pq.empty() && pq.top() < e-d) pq.pop();
        ans = max(ans, (int)pq.size());
    }

    cout << ans << '\n';

    return 0;
}
