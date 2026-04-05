#include <bits/stdc++.h>
using namespace std;

int n, x, y;

long long f[11][2];

int main() {
    cin >> n >> x >> y;
    f[1][0] = 1, f[1][1] = 0;
    for(int i = 2; i <= n; i ++) {
        f[i][0] = f[i - 1][1] + y * f[i - 1][0];
        f[i][1] = f[i - 1][1] + x * f[i][0];
    }
    cout << f[n][1];
}