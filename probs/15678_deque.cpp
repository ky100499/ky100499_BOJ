#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pll = pair<ll, ll>;

const int MAX = 1e5;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    #endif

    int N, D; cin >> N >> D;

    ll ans = -1e18;
    deque<pll> q;
    for (int i = 0; i < N; i++) {
        ll k; cin >> k;

        if (!q.empty()) {
            while (q.front().first < i-D) q.pop_front();
            if (q.front().second > 0) k += q.front().second;
            while (!q.empty() && q.back().second < k) q.pop_back();
        }

        q.emplace_back(i, k);
        ans = max(ans, k);
    }

    cout << ans << '\n';

    return 0;
}
