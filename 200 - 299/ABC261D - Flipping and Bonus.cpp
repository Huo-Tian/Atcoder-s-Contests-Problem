#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n, m, c[5010], v[5010];	
ll f[5010][5010];

int main() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) {
		cin >> c[i];
	}
	for(int i = 1; i <= m; i ++) {
		int x, y;
		cin >> x >> y;
		v[x] = y;
	}
	memset(f, 128, sizeof(f));
	f[0][0] = 0;
	for(int i = 0; i < n; i ++) {
		for(int j = 0; j <= i; j ++) {
			f[i + 1][0] = max(f[i + 1][0], f[i][j]);
			f[i + 1][j + 1] = max(f[i + 1][j + 1], f[i][j] + c[i + 1] + v[j + 1]);
		}
	}
	ll ans = 0;
	for(int i = 0; i <= n; i ++) {
		ans = max(ans, f[n][i]);
	}
	cout << ans << endl;
}