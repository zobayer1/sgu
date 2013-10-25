#include <cstdio>
#include <cstring>

bool flag[1<<18][17], done;
int len;
char buff[20];

void dfs(int mask, int mod, __int64 n, int d) {
	if(flag[mask][mod]) return;
	flag[mask][mod] = true;
	if(mask == (1 << len)-1 || d == len) {
		if(mod == 0) {
			done = 1;
			printf("%I64d\n", n);
		}
		return;
	}
	for(int i = len-1; i >= 0; i--) {
		if(d == 0 && buff[i] == '0') continue;
		if(!(mask & (1 << i))) {
			dfs(mask | (1 << i), (mod * 10 + buff[i]-'0') % 17, n * 10 + (buff[i]-'0'), d+1);
			if(done) return;
		}
	}
}

int main() {
	__int64 n;
	scanf("%I64d", &n);
	sprintf(buff, "%I64d", n);
	len = strlen(buff);
	dfs(0, 0, 0, 0);
	if(!done) printf("-1\n");
	return 0;
}
