#include <bits/stdc++.h>
using namespace std;

const int P = 998244353;
int n, m;
long long a, b, c, d, e, f;
set<pair<long long, long long>> q;
int z[310][310][310];

inline void work(int i, int j, int k, int x) {
	if(q.find({i * a + j * c + k * e, i * b + j * d + k * f}) == q.end()) {
		z[i][j][k] += x, z[i][j][k] %= P;
	}
}

int main() {
	cin >> n >> m;
	cin >> a >> b >> c >> d >> e >> f;
	for(int i = 1; i <= n; i ++) {
		int x, y;
		cin >> x >> y;
		q.insert({x, y});
	}
	z[0][0][0] = 1;
	for(int i = 0; i < n; i ++) {
		for(int j = 0; i + j < n; j ++) {
			for(int k = 0; i + j + k < n; k ++) {
				if(z[i][j][k]) {
					work(i + 1, j, k, z[i][j][k]);
					work(i, j + 1, k, z[i][j][k]);
					work(i, j, k + 1, z[i][j][k]);
				}
			}
		}
	}
	int ans = 0;
	for(int i = 0; i < n; i ++) {
		for(int j = 0; i + j < n; j ++) {
			ans += z[i][j][n - i - j], ans %= P;
		}
	}
	cout << ans << endl;
}