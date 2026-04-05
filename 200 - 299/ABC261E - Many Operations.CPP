#include <bits/stdc++.h>
using namespace std;

int n, c, t[200010], a[200010], f[30][200010][2];

int main() {
	cin >> n >> c;
	for(int i = 1; i <= n; i ++) {
		cin >> t[i] >> a[i];
	}
	for(int i = 0; i < 30; i ++) {
		f[i][0][1] = 1;
		for(int j = 1; j <= n; j ++) {
			for(int k = 0; k < 2; k ++) {
				if(t[j] == 1) {
					f[i][j][k] = f[i][j - 1][k] & ((a[j] >> i) & 1);
				} else if(t[j] == 2) {
					f[i][j][k] = f[i][j - 1][k] | ((a[j] >> i) & 1);
				} else {
					f[i][j][k] = f[i][j - 1][k] ^ ((a[j] >> i) & 1);
				}
			}
		}
	}

	for(int i = 1; i <= n; i ++) {
		for(int j = 0; j < 30; j ++) {
			if(c & (1 << j)) {
				c -= (1 - f[j][i][1]) * (1 << j);
			} else {
				c += f[j][i][0] * (1 << j);
			}
		}
		cout << c << endl;
	}
}