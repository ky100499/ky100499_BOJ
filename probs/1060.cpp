#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using T = tuple<ll, int, int, int, int>;

const ll INF = 2e18;

int S[51];
set<int> V;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int L; cin >> L;
    for (int i = 0; i < L; i++) cin >> S[i]; S[L++] = 0;
    sort(S, S+L);
    int n; cin >> n;

    priority_queue<T, vector<T>, greater<T>> pq;
    for (int i = 1; i < L; i++) {
        pq.emplace(S[i]-S[i-1]-2, S[i-1]+1, 1, S[i-1], S[i]);
        pq.emplace(0, S[i], 0, 0, 0);
        pq.emplace(S[i]-S[i-1]-2, S[i]-1, -1, S[i-1], S[i]);
    }
    pq.emplace(INF, S[L-1]+1, 1, -1, -1);

    while (n) {
        auto [a, x, s, l, h] = pq.top(); pq.pop();

        if (a < 0) continue;
        if (V.find(x) != V.end()) continue;
        V.insert(x);
        cout << x << ' ';
        n--;

        if (V.find(x = x+s) == V.end()) {
            if (h == -1) pq.emplace(INF, x, s, l, h);
            else pq.emplace(1LL*(h-x)*(x-l)-1, x, s, l, h);
        }
    }
    cout << '\n';

    return 0;
}
