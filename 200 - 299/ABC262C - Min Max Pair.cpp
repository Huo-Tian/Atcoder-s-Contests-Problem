#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n, a[500010];
int main() {
	cin >> n;
	for(int i = 1; i <= n; i ++) 
		cin >> a[i];
	ll ans = 0;
	for(int i = 1; i <= n; i ++) {
		if(a[i] > i && a[a[i]] == i) {
			++ans;
		}
	}
	int x = 0;
	for(int i = 1; i <= n; i ++) {
		if(a[i] == i) {
			++x;
		}
	}
	cout << ans + 1LL * x * (x - 1) / 2;
}