#include <bits/stdc++.h>
using namespace std;

int n, m;
int f[200010], v[200010];

int main() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) {
		int l, r;
		cin >> l >> r;
		f[1] = max(f[1], l);
		f[l + 1] = max(f[l + 1], r);
		f[r + 1] = max(f[r + 1], m + 1);
	}
	int x = 0;
	for(int i = 1; i <= m; i ++) {
		x = max(x, f[i]);
		v[x - i + 1]++;
		v[m - i + 2]--;
	}
	for(int i = 1; i <= m; i ++) {
		v[i] += v[i - 1];
		cout << v[i] << " ";
	}
}