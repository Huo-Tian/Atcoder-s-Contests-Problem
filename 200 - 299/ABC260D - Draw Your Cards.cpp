#include <bits/stdc++.h>
using namespace std;

int n, k, a[200010], s[2000010];
set<int> c;
int f[2000010];

int main() {
    cin >> n >> k;
    memset(f, 255, sizeof(f));
    for(int i = 1; i <= n; i ++) {
        int x;
        cin >> x;
        auto itr = c.upper_bound(x);
        if(itr == c.end()) {
            c.insert(x);
            s[x] = 1;
        } else {
            a[x] = *itr;
            s[x] = s[*itr] + 1;
            c.erase(itr);
            c.insert(x);
        }
        if(s[x] == k) {
            c.erase(x);
            for(int j = x; j; j = a[j]) {
                f[j] = i;
            }
        }
    }
    for(int i = 1; i <= n; i ++) {
        cout << f[i] << endl;
    }
}