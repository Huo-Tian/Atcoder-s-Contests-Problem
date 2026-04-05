#include <bits/stdc++.h>
using namespace std;

int n;
map<string, int>c;

int main() {
	cin >> n;
	for(int i = 1; i <= n; i ++) {
		string x;
		cin >> x;
		if(!c[x]) {
			cout << x << endl;
		} else {
			cout << x << "(" << c[x] << ")" << endl;
		}
		++c[x];
	}
}