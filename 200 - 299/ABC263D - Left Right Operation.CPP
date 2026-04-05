#include <bits/stdc++.h>
using namespace std;

int n, l, r, a[200010];
long long s[200010];

int main() {
	cin >> n >> l >> r;
	for(int i = 1; i <= n; i ++) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}	
	long long ans = 1LL << 60LL, res = 0;
	for(int y = 1; y <= n + 1; y ++) {
		ans = min(ans, res + 1LL * (n - y + 1) * r + s[y - 1]);
		res = min(res, 1LL * y * l - s[y]);
	}
	cout << ans << endl;
}