#include <bits/stdc++.h>
using namespace std;

int n, f[200010];

inline void work(int x, int y) {
	if(x <= y) {
		++f[y - x];
	} else {
		++f[y + n - x];
	}
}

int main() {
	cin >> n;
	for(int i = 0; i < n; i ++) {
		int p;
		cin >> p;
		work(i, (p + n - 1) % n);
		work(i, p);
		work(i, (p + 1) % n);
	}
	int ans = 0;
	for(int i = 1; i <= n; i ++) {
		ans = max(ans, f[i]);
	}
	cout << ans << endl;
}