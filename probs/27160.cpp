#include <bits/stdc++.h>

using namespace std;

map<string, int> A;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int N; cin >> N;
    while (N--) {
        string s; int x; cin >> s >> x;
        A[s] += x;
    }

    int ans = 0;
    for (auto [k, v] : A) ans |= v == 5;

    cout << (ans ? "YES" : "NO") << '\n';

    return 0;
}
