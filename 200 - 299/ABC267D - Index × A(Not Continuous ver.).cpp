#include <bits/stdc++.h>
using namespace std;

int n, m;
long long a[200010], f[2010][2010];

int main() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) {
		cin >> a[i];
	}
	memset(f, 128, sizeof(f));
	f[0][0] = 0;
	for(int i = 0; i < n; i ++) {
		for(int j = 0; j <= i; j ++) {
			f[i + 1][j + 1] = max(f[i + 1][j + 1], f[i][j] + 1LL * (j + 1) * a[i + 1]);
		}
		
	}
	cout << f[n][m] << endl;
}