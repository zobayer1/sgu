#include <iostream>
using namespace std;

const int MAXN = 7;
const int MAXE = 101;

int g[MAXN][MAXN], cnt[MAXN], edge[MAXE][2], e, idx, res[MAXE][2];

int getstart() {
	int odd = 0, i, ret = -1;
	for(i = 0; i < MAXN; i++) {
		if(cnt[i] & 1) {
			odd++;
			ret = i;
		}
	}
	if(odd!=2 && odd!=0) return -1;
	if(odd==2) return ret;
	for(i = 0; i < MAXN; i++) if(cnt[i]) return i;
	return -1;
}

int dfs(int u, int d) {
	if(d==e) return 1;
	for(int v = 0; v < MAXN; v++) {
		if(g[u][v]) {
			g[u][v]--, g[v][u]--;
			if(dfs(v, d + 1)) {
				res[idx][0] = u;
				res[idx][1] = v;
				idx++;
				return 1;
			}
			g[u][v]++, g[v][u]++;
		}
	}
	return 0;
}

void print() {
	while(idx--) {
		for(int i = 0; i < e; i++) {
			if(edge[i][0] == res[idx][0] && edge[i][1] == res[idx][1]) {
				printf("%d +\n", i+1);
				edge[i][0] = edge[i][1] = -1;
				break;
			}
			if(edge[i][1] == res[idx][0] && edge[i][0] == res[idx][1]) {
				printf("%d -\n", i+1);
				edge[i][0] = edge[i][1] = -1;
				break;
			}
		}
	}
}

int main() {
	int i, u, v, st;
	cin >> e;
	idx = 0;
	for(i = 0; i < e; i++) {
		cin >> u >> v;
		edge[i][0] = u;
		edge[i][1] = v;
		g[u][v] += 1;
		g[v][u] += 1;
		cnt[u]++;
		cnt[v]++;
	}
	st = getstart();
	if(st < 0) printf("No solution\n");
	else if(dfs(st, 0)) print();
	else printf("No solution\n");
	//system("pause");
	return 0;
}
