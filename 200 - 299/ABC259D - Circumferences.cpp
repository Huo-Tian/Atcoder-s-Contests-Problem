#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int n;
ll sx, sy, tx, ty, a[3010][3];
bool b[3010];

ll dist(ll sx, ll sy, ll tx, ll ty){
	return (sx - tx) * (sx - tx) + (sy - ty) * (sy - ty);
}
inline void dfs(int x) {
	b[x] = true;
	for(int i = 1; i <= n; i ++) {
		ll v = dist(a[x][0], a[x][1], a[i][0], a[i][1]);
		if(!b[i] && v >= (a[i][2] - a[x][2]) * (a[i][2] - a[x][2]) && v <= (a[i][2] + a[x][2]) * (a[i][2] + a[x][2])) {
			dfs(i);
		}
	}
}

int main() {
	cin >> n >> sx >> sy >> tx >> ty;
	for(int i = 1; i <= n; i ++) {
		cin >> a[i][0] >> a[i][1] >> a[i][2];
	}
	int s, t;
	for(int i = 1; i <= n; i ++) {
		if(dist(a[i][0], a[i][1], sx, sy) == a[i][2] * a[i][2]) {
			s = i;
		}
		if(dist(a[i][0], a[i][1], tx, ty) == a[i][2] * a[i][2]) {
			t = i;
		}
	}
	memset(b, false, sizeof(b));
	dfs(s);
	if(b[t]) {
		printf("Yes\n");
	} else {
		printf("No\n");
	}
}