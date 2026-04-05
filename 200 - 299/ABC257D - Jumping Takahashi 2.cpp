#include <bits/stdc++.h>
using namespace std;

int n, cnt;
long long a[201][2], p[201];
bool b[201];

inline void dfs(int i, long long s) {
	b[i] = true;
	++cnt;
	for(int j = 1; j <= n; j ++) {
		if(!b[j] && p[i] * s >= abs(a[i][0] - a[j][0]) + abs(a[i][1] - a[j][1])) {
			dfs(j, s);
		}
	}
}

bool check(long long s) {
	for(int i = 1; i <= n; i ++) {
		memset(b, false, sizeof(b));
		cnt = 0;
		dfs(i, s);
		if(cnt == n) {
			return true;
		}
	}
	return false;
}


int main() {
	cin >> n;
	for(int i = 1; i <= n; i ++) {
		cin >> a[i][0] >> a[i][1] >> p[i];
	}
	long long L = 0, R = 4e9;
	
	while(L + 1 < R) {
		long long mid = (L + R) / 2;
		if(check(mid)) {
			R = mid;
		} else {
			L = mid;
		}
	}
	cout << R << endl;
}