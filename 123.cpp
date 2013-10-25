#include <cstdio>

int main() {
	int n, a, b, c, i;
	scanf("%d", &n);
	a = c = 0, b = 1;
	for(i=0; i<=n; i++) {
		c = a + b;
		a = b;
		b = c;
	}
	printf("%d\n", c-1);
	return 0;
}
