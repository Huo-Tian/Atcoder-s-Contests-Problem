#include <bits/stdc++.h>
using namespace std;

int n, D[6][2] = {{-1, -1}, {-1 , 0}, {0, -1}, {0, 1}, {1, 0}, {1, 1}};
bool a[2010][2010], b[2010][2010];

inline void dfs(int x, int y){
	b[x][y] = true;
	for(int i = 0; i < 6; i ++) {
		int xx = x + D[i][0], yy = y + D[i][1];
		if(xx >= 0 && xx <= 2000 && yy >= 0 && yy <= 2000 && a[xx][yy] && !b[xx][yy]) {
			dfs(xx, yy);
		}
	}
}

int main() {
	cin >> n;
	for(int i = 1; i <= n; i ++) {
		int x, y;
		cin >> x >> y;
		a[x + 1000][y + 1000] = 1;
	}
	int ans = 0;
	for(int i = 0; i <= 2000; i ++) {
		for(int j = 0; j <= 2000; i ++) {
			if(a[i][j] && !b[i][j]) {
				++ans, dfs(i, j);
			}
		}
	}
	cout << ans << endl;
}