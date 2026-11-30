#include <bits/stdc++.h>

using namespace std;
using pi = pair<int, int>;

pi A[3];

pi operator-(pi& a, pi& b) {
    return { a.first-b.first, a.second-b.second };
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    for (int i = 0; i < 3; i++) cin >> A[i].first >> A[i].second;
    pi l = A[1]-A[0], m = A[2]-A[1];
    int ccw = l.first*m.second - l.second*m.first;

    cout << (ccw > 0 ? 1 : ccw < 0 ? -1 : 0) << '\n';

    return 0;
}
