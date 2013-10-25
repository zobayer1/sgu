#include <cstdio>
#include <cstdlib>
using namespace std;

const int MAX = 192*192, LMT = 192;

int flag[MAX>>6], primes[3910], total;

#define ifc(x) (flag[x>>6]&(1<<((x>>1)&31)))
#define isc(x) (flag[x>>6]|=(1<<((x>>1)&31)))

void sieve() {
	int i, j, k;
	primes[0] = 2, total = 1;
	for(i = 3; i < MAX; i += 2) {
		if(!ifc(i)) {
			primes[total++] = i;
			if(i < LMT) for(j = i*i, k = i<<1; j < MAX; j += k) isc(j);
		}
	}
}

bool test(int n) {
	int nd, np, i;
	np = 0;
	for(i = 0; i < total && primes[i]*primes[i] <= n; i++) {
		if(n % primes[i] == 0) {
			while(n % primes[i] == 0) {
				np++;
				n /= primes[i];
			}
		}
	}
	if(n > 1) np++;
	return (np==2);
}

int main() {
	int t, n;
	sieve();
	scanf("%d", &t);
	while(t--) {
		scanf("%d", &n);
		if(test(n)) printf("Yes\n");
		else printf("No\n");
	}
	return 0;
}
