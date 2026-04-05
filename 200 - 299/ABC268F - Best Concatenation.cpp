#include <bits/stdc++.h>
using namespace std;

struct Node {
	int x, y;
} a[200010];

int n;

bool cmp(Node a, Node b) {
	return 1LL * a.x * b.y > 1ll * b.x * a.y;
}

int main() {
	cin >> n;
	long long ans = 0;
	for(int i = 1; i <= n; i ++) {
		string x;
		cin >> x;
		for(auto y : x) {
			if(y == 'X') {
				++a[i].x;
			}
			else{
				a[i].y += y - '0', ans += a[i].x * (y - '0');	 	
			}
		}
	}
	sort(a + 1, a + n + 1, cmp);
	int r = 0;
	for(int i = 1; i <= n; i ++) {
		ans += 1LL * r * a[i].y, r += a[i].x;
	}
	cout << ans << endl;
}N