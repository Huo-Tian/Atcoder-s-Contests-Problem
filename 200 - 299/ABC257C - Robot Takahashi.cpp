//ABC257-Robot Takahashi
#include <bits/stdc++.h>
using namespace std;

struct Node {
	int w, v;
	bool operator < (const Node &A) const {
		return w < A.w;
	}
}a[201010];

int n;
string s;
int v[210100], f[210100];

int main() {
	scanf("%d", &n);
	cin >> s;
	for(int i = 1; i <= n; i ++) {
		scanf("%d", &a[i].w);
		a[i].v = s[i - 1] - '0';
	}
	sort(a + 1, a + n + 1);
	for(int i = 1; i <= n; i ++) {
		f[i] = f[i - 1];
		v[i] = v[i - 1];
		if(a[i].v == 1){
			++v[i];
		} else {
			++f[i];
		}
	}
	int ans = 0;
	for(int i = 0; i <= n; i ++) {
		if(!i || a[i].w != a[i + 1].w) {
			ans = max(ans, f[i] + v[n] - v[i]);
		}
	}
	cout << ans << endl;
}