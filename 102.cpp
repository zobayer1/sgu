#include <stdio.h>

int main() {
	int res, i, n;
	scanf("%d", &n);
	res = n;
	for(i = 2; i*i <= n; i++) {
		if(n % i == 0) {
			res /= i;
			res *= (i - 1);
			while(n % i == 0) n /= i;
		}
	}
	if(n > 1) {
		res /= n;
		res *= (n - 1);
	}
	printf("%d\n", res);
	return 0;
}