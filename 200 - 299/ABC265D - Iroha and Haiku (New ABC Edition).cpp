#include <bits/stdc++.h>
using namespace std;

int n, a[200010];
long long s[200010], p, q, r;

int main() {
	cin >> n >> p >> q >> r;
	for(int i = 1; i <= n; i ++) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i]; 
	}
	int j = 1, k = 1, l = 1;
	bool ok = false;
	for(int i = 1; i <= n && ! ok; i ++) {
		while(j <= n && s[j] - s[i - 1] < p) {
			++j;
		}
		while(k <= n && s[k] - s[j] < q) {
			++k;
		}
		while(l <= n && s[l] - s[k] < r) {
			++l;
		}
		if(j <= n && k <= n && l <= n && s[j] - s[i - 1] == p && s[k] - s[j] == q && s[l] - s[k] == r) {
			ok = true;
		}
	}
	if(ok) cout << "Yes\n";
	else cout << "No\n";
}