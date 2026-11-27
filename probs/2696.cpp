#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int T; cin >> T;
    while (T--) {
        int M; cin >> M;
        cout << (M+1)/2 << '\n';

        int x;
        priority_queue<int> L;
        priority_queue<int, vector<int>, greater<int>> R;
        cin >> x; cout << x << ' ';
        for (int i = 2; i <= M; i++) {
            if (i%20 == 0) cout << '\n';

            int n; cin >> n;
            if (n > x) R.push(n);
            else L.push(n);

            if (i%2) {
                if (L.size() > R.size()) {
                    R.push(x);
                    x = L.top(); L.pop();
                }
                if (R.size() > L.size()) {
                    L.push(x);
                    x = R.top(); R.pop();
                }

                cout << x << ' ';
            }
        }

        cout << '\n';
    }

    return 0;
}
