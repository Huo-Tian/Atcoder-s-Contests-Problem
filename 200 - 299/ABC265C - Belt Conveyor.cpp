#include <bits/stdc++.h>
using namespace std;

int n, m;
char s[510][510];
bool b[510][510];

int main() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) {
		scanf("%s", s[i] + 1);
	}
	memset(b, false, sizeof(b));
	int x = 1, y = 1;
	for(; ; ) {
		b[x][y] = true;
		if(s[x][y] == 'U') {
			if(x == 1) {
				cout << x << " " << y << endl;
				return 0;
			}else
    			--x;
		} else 
			if(s[x][y] == 'D') {
				if(x == n) {
					cout << x << " " << y << endl;
					return 0;
				}else
	    			++x;
			} else 
				if(s[x][y] == 'L') {
					if(y == 1) {
						cout << x << " " << y << endl;
						return 0;
					}else
					    --y;
				} else {
					if(y == n) {
						cout << x << " " << y << endl;
						return 0;
					}else
		    			++y;
				}
		if(b[x][y]) {
			cout << -1 << endl;
			return 0;
		}
	}
}