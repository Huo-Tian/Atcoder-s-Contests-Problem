#include<bits/stdc++.h>
using namespace std;

int n, m;
set<string> c;
string s[9];
bool b[9];

bool dfs(int i, string x) {
	if(i == n + 1) {
		if(x.size() >= 3 && x.size() <= 16 && c.find(x) == c.end()) {
            cout << x << endl;
			return true;
		} else {
			return false;
		}
	}
	for(int j = 1; j <= n; j ++) {
        
		if(!b[j]) {
            string y = x + s[j];
			b[j] = true;
			if(i == n) {
				if(dfs(i + 1, y)) {
					return true;
				}
			} else {
                for(; ;) {
                    y += "_";
		            if(y.size() > 16) {
                        break;
                    }
                    if(dfs(i + 1, y)) {	
                        return true;
                    }
                }
            }
		    b[j] = false;
		}
	}
	return false;
}

int main() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) {
		cin >> s[i];
	}
	for(int i = 1; i <= m; i ++) {
		string x;
		cin >> x;
		c.insert(x);
	}
	if(!dfs(1, "")) {
		cout << -1 << endl;
	}
}