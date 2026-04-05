#include <bits/stdc++.h>
using namespace std;

int n, a[101], f[110][110][110][110];
const int P = 998244353;

int main() {
	cin >> n;
	for(int i = 1; i <= n; i ++) {
		cin >> a[i];
	}
	for(int i = 1; i <= n; i ++) {
		f[0][i][0][0] = 1;
	} 
	for(int i = 0; i < n; i ++) {
		for(int j = 1; j <= n; j ++) {
			for(int k = 0; k <= j; k ++) {
				for(int l = 0; l < j; l ++) {
					f[i + 1][j][k][l] += f[i][j][k][l];
					f[i + 1][j][k][l] %= P;
					f[i + 1][j][k + 1][(l + a[i + 1]) % j] += f[i][j][k][l];
					f[i + 1][j][k + 1][(l + a[i + 1]) % j] %= P;
				}
			}
		}
	}
	int ans = 0;
	for(int i = 1; i <= n; i ++) {
		ans += f[n][i][i][0], ans %= P;
	}
	cout << ans << endl;
}