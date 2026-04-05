#include <bits/stdc++.h>
using namespace std;

int n, k, a[110], f[10010];

int main() {
	cin >> n >> k;
	for(int i = 1; i <= n; i ++) {
		cin >> a[i];
	}
	memset(f, 128, sizeof(f));
	f[0] = 0;
	for(int i = 1; i <= n; i ++) {
		for(int j = 1; j <= k; j ++) {
			if(a[i] <= i) {
				f[i] = max(f[i], i - f[i - a[j]]);
			}
		}
	}
	cout << f[n] << endl;
}