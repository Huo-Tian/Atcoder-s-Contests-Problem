#include <bits/stdc++.h>
using namespace std;

struct Node {
	int p, v;
    Node (int ps, int vs) {
        p = ps, v = vs;
    }
};
int n;
vector<Node> a[200010];
map<int, pair<int, int>> c;

int main() {
	cin >> n;
	for(int i = 1; i <= n; i ++) {
        int m;
        cin >> m;
        for(int j = 1; j <= m; j ++) {
            int x, y;
            cin >> x >> y;
            a[i].push_back(Node(x, y));
            if (y > c[x].first) {
                c[x].second = c[x].first, c[x].first = y;
            } else if(y > c[x].second) {
                c[x].second = y;
            }
        }
    }
    int ans = 0;
    bool ok = false;
    for(int i = 1; i <= n; i ++) {
        bool z = false;
        for(auto j : a[i])
            if(j.v == c[j.p].first && j.v != c[j.p].second) {
                ++ans;
                z = true;
                break;
            }
        if(!z) {
            ok = true;
        }
    }
    if(ok) {
        ++ans;
    }
    cout << ans << endl;
}   