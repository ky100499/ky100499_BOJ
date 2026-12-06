#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int T; cin >> T;
    while (T--) {
        string S; cin >> S;
        int c = 0, l = 0, h = S.size()-1;
        while (1) {
            c++;
            if (l < h && S[l] == S[h]) l++, h--;
            else break;
        }

        cout << (l >= h) << ' ' << c << '\n';
    }

    return 0;
}
