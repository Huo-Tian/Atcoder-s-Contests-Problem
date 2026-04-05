#include <bits/stdc++.h>
using namespace std;

char s[200010], t[200010];

int a[2000010][2], b[2000010][2], l1, l2;


int main() {
	scanf("%s%s", s + 1, t + 1);

	int n = strlen(s + 1), m = strlen(t + 1);
	l1 = 0;
	for(int i = 1; i <= n; i ++) {
		if(i == 1 || s[i] != s[i - 1]) {
			a[++l1][0] = s[i];
		}
		++a[l1][1];
	}
	for(int i = 1; i <= m; i ++) {
		if(i == 1 || t[i] != t[i - 1]) {
			b[++l2][0] = t[i];
		}
		++b[l2][1];
	}
	if(l1 != l2) {
		printf("No\n");
		return 0;
	}
	for(int i = 1; i <= l1; i ++) {
		if(a[i][0] != b[i][0] || a[i][1] > b[i][1] || (a[i][1] == 1 && b[i][1] > 1)) {
			printf("No\n");
			return 0;
		}
	}
	printf("Yes\n");
}