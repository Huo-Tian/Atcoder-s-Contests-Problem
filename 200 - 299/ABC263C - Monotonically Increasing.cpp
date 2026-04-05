#include <bits/stdc++.h>
using namespace std;

int n, m, c[11];

inline void dfs(int x) {
	if(x == n + 1) {
		for(int i = 1; i <= n; i ++) {
			cout << c[i] << " ";
		}
		cout << endl;
		return;
	}
	for(int i = c[x - 1] + 1; i <= m; i ++) {
		c[x] = i;
		dfs(x + 1);
	}
}

int main() {
	cin >> n >> m;
	dfs(1);
}