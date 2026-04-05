#include <bits/stdc++.h>
using namespace std;

int n, c[10];

int main() {
	cin >> n;
	for(int i = 1; i <= 9; i ++) {
		cin >> c[i];
	}
	int m = 1 << 30;
	for(int i = 1; i <= 9; i ++) {
		m = min(m, c[i]);
	}
	int l = n / m;
	for(int i = 1; i <= l; i ++) {
		for(int j = 9; j; j --) {
			if(n - c[j] >= m * (l - i)) {
				n -= c[j];
				printf("%d", j);
				break;
			}
		}
	}
}