#include <bits/stdc++.h>

using namespace std;

double dist(int x, int y, int u, int v) {
    return sqrt((x-u)*(x-u) + (y-v)*(y-v));
}

double len(int x1, int y1, int x2, int y2, int x3, int y3) {
    return 2 * (dist(x1, y1, x2, y2) + dist(x2, y2, x3, y3));
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("input.txt", "r", stdin);

    int X[3], Y[3];
    for (int i = 0; i < 3; i++) cin >> X[i] >> Y[i];

    if ((X[1]-X[0])*(Y[2]-Y[0]) == (X[2]-X[0])*(Y[1]-Y[0])) cout << "-1\n";
    else {
        double m = 1e9, M = 0;
        for (int i = 0; i < 3; i++) {
            double l = len(X[i%3], Y[i%3], X[(i+1)%3], Y[(i+1)%3], X[(i+2)%3], Y[(i+2)%3]);
            m = min(m, l); M = max(M, l);
        }

        cout.precision(10);
        cout << fixed << M-m << '\n';
    }

    return 0;
}
