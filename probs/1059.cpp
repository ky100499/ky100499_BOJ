#include <bits/stdc++.h>

using namespace std;

int S[50];

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int L; cin >> L;
    for (int i = 0; i < L; i++) cin >> S[i]; S[L] = 0;
    sort(S, S+L+1);
    int n; cin >> n;

    int x = lower_bound(S, S+L+1, n)-S;
    cout << max(0, (S[x]-n)*(n-S[x-1])-1) << '\n';

    return 0;
}
