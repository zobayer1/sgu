#include <cstdio>
#include <cstring>
using namespace std;

int main() {
	int n, f, i, j, k;
	char flag[101];
	int floor[101], res[101];
	//freopen("in.txt", "r", stdin);
	//freopen("out.txt", "w", stdout);
	scanf("%d %d", &n, &f);
	memset(flag, 0, sizeof flag);
	for(i = 0; i < n; i++) {
		scanf("%d", &floor[i]);
		flag[floor[i]] = 1;
	}
	for(k = i = 0; i < n; i++) {
		if(!flag[floor[i]]) continue;
		if(floor[i] > f) {
			for(j = f; j <= floor[i]; j++) {
				if(flag[j]) {
					flag[j] = 0;
					res[k++] = j;
				}
			}
		}
		else {
			for(j = f; j >= floor[i]; j--) {
				if(flag[j]) {
					flag[j] = 0;
					res[k++] = j;
				}
			}
		}
		f = floor[i];
	}
	for(i = 0; i < k; i++) {
		if(i) printf(" %d", res[i]);
		else printf("%d", res[i]);
	}
	puts("");
	return 0;
}
