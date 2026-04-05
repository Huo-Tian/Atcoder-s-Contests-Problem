#include <bits/stdc++.h>
using namespace std;

string s, q[10010];
map<string, int> dist;

int main() {
	cin >> s;
	int front = 1, rear = 1;
	q[1] = s;
	dist[s] = 0;
	while(front <= rear) {
		string x = q[front++];
		int y = dist[x];
		for(int i = 0; i <= 5; i ++) {
			swap(x[i], x[i + 1]);
			if(dist.find(x) == dist.end()) {
				dist[x] = y + 1;
				q[++rear] = x;
			}
			swap(x[i], x[i + 1]);
		}
	}
	cout << dist["atcoder"];
}