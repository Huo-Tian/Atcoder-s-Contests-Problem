#include <bits/stdc++.h>
using namespace std;

int n, m;
long long a[200010], s[200010];

int main() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	long long res = 0;
	for(int i = 1; i <= m; i ++) {
		res += i * a[i];
	}
	long long ans = res;
	for(int i = m + 1; i <= n; i ++) {
		res -= s[i - 1] - s[i - m - 1];
		res += a[i] * m;
		ans = max(ans, res);
	}
	cout << ans << endl;
}