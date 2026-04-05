#include <bits/stdc++.h>
using namespace std;

int n, a[200010], b[200010], x;

int main() {
	cin >> n;
	for(int i = 1; i <= n; i ++) {
		cin >> a[i] >> b[i];
	}
	long long ans=  1LL << 62LL, res = 0, m = 1 << 30;
	for(int i = 1; i <= n && i <= x; i ++) {
		res += a[i] + b[i];
		m = min(m, 1ll * b[i]);
		ans = min(ans, res + (x - i) * m);
	}
	cout << ans << endl;
}