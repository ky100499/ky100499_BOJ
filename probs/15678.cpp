#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int MAX = 1e5;
const ll INF = 1e18;

ll A[MAX], ST[4*MAX];

void init(int i, int l, int h) {
    if (l == h) ST[i] = A[l];
    else {
        int m = (l+h)/2;
        init(2*i, l, m);
        init(2*i+1, m+1, h);
        ST[i] = max(ST[2*i], ST[2*i+1]);
    }
}

void update(int i, int l, int h, int k, ll v) {
    if (l == h) ST[i] = v;
    else {
        int m = (l+h)/2;
        if (k <= m) update(2*i, l, m, k, v);
        else update(2*i+1, m+1, h, k, v);
        ST[i] = max(ST[2*i], ST[2*i+1]);
    }
}

ll find(int i, int l, int h, int s, int e) {
    if (s <= l && h <= e) return ST[i];
    else if (e < l || h < s) return -INF;
    else {
        int m = (l+h)/2;
        return max(
            find(2*i, l, m, s, e),
            find(2*i+1, m+1, h, s, e)
        );
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    #endif

    int N, D; cin >> N >> D;
    ll ans = -INF;
    for (int i = 0; i < N; i++) {
        cin >> A[i];
        ans = max(ans, A[i]);
    }
    init(1, 0, N-1);

    for (int i = 1; i < N; i++) {
        ll x = find(1, 0, N-1, max(0, i-D), i-1);
        if (x > 0) {
            update(1, 0, N-1, i, x+A[i]);
            ans = max(ans, x+A[i]);
        }
    }

    cout << ans << '\n';

    return 0;
}
