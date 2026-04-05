#include <bits/stdc++.h>
using namespace std;

int h1, w1, h2, w2, a[11][11], b[11][11];

int calc(int x) {
	int res = 0;
	for(int i = 0; i < 10; i ++) {
		if(x & (1 << i)) {
			++res;
		}
	}
	return res;
}

int main() {
	cin >> h1 >> w1;
	for(int i = 1; i <= h1; i ++) {
		for(int j = 1; j <= w1; j ++) {

		}
	}
	cin >> h2 >> w2;
	for(int i = 1; i <= h2; i ++) {
		for(int j = 1; j <= w2; j ++) {
			cin >> b[i][j];
		}
	}
	bool ok = false;
	for(int i = 0; i < 1 << h1; i ++) {
		if(calc(i) == h2) {
			for(int j = 0; j < 1 << w1; j ++) {
				if(calc(j) == w2) {
					bool f = true;
					int h3 = 0, w3 = 0;
					for(int x = 1; x <= h1 && f; x ++) {
						if(i & (1 << (x - 1))) {
							h3++, w3 = 0;
							for(int y = 1; y <= w1 && f; y ++) {
								if(j & (1 << (y - 1))) {
									++w3;
									if(a[x][y] != b[h3][w3]) {
										f = false;
									}
								}
							}
						}
					}
					if(f) ok = true;
				}

			}
		}
	}
	if(ok) {
		cout << "Yes";
	} else {
		cout << "No";
	}
}