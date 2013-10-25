#include <cstdio>

int main() {
	int n;
	scanf( "%d", &n );
	if(n<9) printf("0\n");
	else if(n==9)
	printf("8\n");
	else {
		printf( "72" );
		for(n-=10; n>0; n--) putchar('0');
		printf( "\n" );
	}
	return 0;
}

