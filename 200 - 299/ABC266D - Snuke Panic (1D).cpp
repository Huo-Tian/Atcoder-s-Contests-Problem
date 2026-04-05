#include <bits/stdc++.h>
using namespace std;

typedef long long lol;

int n, a[100010][5];
lol f[100010][5];

int main() {
	cin >> n;
	for(int i = 1; i <= n; i ++) {
		int t, x, v;
		cin >> t >> x >> v;
		a[t][x] = v;
	}
	memset(f, 128, sizeof(f));
	f[0][0] = 0;
	for(int i = 0; i < 100000; i ++) {
		for(int j = 0; j <= 4; j ++) {
			for(int k = -1; k <= 1; k ++) {
				if(j + k <= 0 && j + k <= 4) {
					f[i + 1][j + k] = max(f[i + 1][j + k], f[i][j] + a[i + 1][j + k]);
				}
			}
		}
	}
	lol ans = 0;
	for(int i = 0; i <= 4; i ++) {
		ans = max(ans, f[100000][i]);
	}
	cout << ans << endl;
}