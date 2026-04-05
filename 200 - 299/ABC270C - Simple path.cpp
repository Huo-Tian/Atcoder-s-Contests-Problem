#include <bits/stdc++.h>
using namespace std;

int n, x, y, a[200010];

bool b[200010];
vector <int> edges[200010];

inline void dfs(int i, int s) {
	b[s] = true;
	a[i] = s;

	if(s == y) {
		for(int j = 1; j <= i; j ++) {
			cout << a[j] << " ";
		}
		return;
	}
	for(auto p : edges[s]) {
		if(!b[p]) {
			dfs(i + 1, p);
		}
	}
}

int main() {
	cin >> n >> x >> y;
	for(int i = 1; i < n; i ++) {
		int u, v;
		cin >> u >> v;
		edges[u].push_back(v);
		edges[v].push_back(u);
	}
	dfs(1, x);
}