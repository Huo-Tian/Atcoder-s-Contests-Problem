#include <bits/stdc++.h>

using namespace std;

int n, q;
char s[5000010];

int main() {
	cin >> n >> q >> s;
	int c = 0;
	for(; q--; ) {
		int t, x;
		cin >> t >> x;
		if(t == 1) {
			c += n - x;
			c %= n;
		} else {
			printf("%c\n", s[(c + x - 1) % n]);
		}
	}
}