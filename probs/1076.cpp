#include <bits/stdc++.h>

using namespace std;

map<string, int> A;
string B[] = { "black", "brown", "red", "orange", "yellow", "green", "blue", "violet", "grey", "white" };

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    for (int i = 0; i < 10; i++) A[B[i]] = i;
    long long ans = 0;
    string S; cin >> S; ans += A[S];
    cin >> S; ans *= 10; ans += A[S];
    cin >> S; for (int i = 0; i < A[S]; i++) ans *= 10;

    cout << ans << '\n';

    return 0;
}
