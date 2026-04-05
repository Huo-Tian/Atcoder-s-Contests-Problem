#include <bits/stdc++.h>
using namespace std;

int n, m, r[2010], c[2010];
long long f[2010][2010][2][2];
int a[2010][2010];
char s[2010][2010];

int main() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) {
		cin >> r[i];
	}
	for(int i = 1; i <= m; i ++) {
		cin >> c[i];
	}

	for(int i = 1; i <= n; i ++) {
		scanf("%s", s[i] + 1);
		for(int j = 1; j <= m; j ++) 
			a[i][j] = s[i][j] - '0';
	}
	memset(f, 127, sizeof(f));
	for(int i = 0; i < 2; i ++) {
		for(int j = 0; j < 2; j ++) {
			f[1][1][i][j] = i * r[1] + j * c[1];
		}
	}
	for(int i = 1; i <= n; i ++) {
		for(int j = 1; j <= m; j ++) {
			for(int k = 0; k < 2; k ++) {
				for(int l = 0; l < 2; l ++) {
					if(i != n) {
						if((a[i][j] ^ k) == a[i + 1][j]) {
							f[i + 1][j][0][l] = min(f[i + 1][j][0][l], f[i][j][k][l]);
						} else {
							f[i + 1][j][1][l] = min(f[i + 1][j][1][l], f[i][j][k][l] + r[i + 1]);
						}
					}
					if(j != m) {
						if((a[i][j] ^ l) == a[i][j + 1]) {
							f[i][j + 1][k][0] = min(f[i][j + 1][k][0], f[i][j][k][l]);
						} else {
							f[i][j + 1][k][1] = min(f[i][j + 1][k][1], f[i][j][k][l] + c[j + 1]);
						}
					}
				}
			}
		}
	}
	long long ans = 1LL << 60LL;
	for(int i = 0; i < 2; i ++) {
		for(int j = 0; j < 2; j ++) {
			ans = min(ans, f[n][m][i][j]);
		}
	}
	cout << ans << endl;
}