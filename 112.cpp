#include <cstring>
#include <algorithm>
#include <cstdlib>
#include <cstdio>
using namespace std;

const int MAX = 222;

void multiply(char *res, int a, int &len) {
	int i, carry, p, k;
	for(i = carry = k = 0; i < len || carry; i++, k++) {
		p = (i < len)? res[i]-'0' : 0;
		res[k] = (p * a + carry) % 10 + '0';
		carry = (p * a + carry) / 10;
	}
	res[k] = 0;
	len = k;
}

int bigger(char *a, char *b, int la, int lb) {
	if(la < lb) return -1;
	if(la > lb) return 1;
	return strcmp(a, b);
}

void sub(char *r, char *a, char *b, int la, int lb) {
	int i, j, k, bor, x, y;
	for(i=la-1, j=lb-1, k=bor=0; i>=0; i--, j--, k++) {
		x = a[i]-'0';
		y = (j>=0)? b[j]-'0' : 0;
		if(x < y + bor) {
			r[k] = x + 10 - y - bor + '0';
			bor = 1;
		}
		else {
			r[k] = x - y - bor + '0';
			bor = 0;
		}
	}
	for(--k; r[k]=='0'; k--);
	r[++k] = 0;
	reverse(r, r+k);
}

int main() {
	int a, b, i, lena = 1, lenb = 1, x;
	char sa[MAX] = "1", sb[MAX] = "1", res[MAX];
	scanf("%d%d", &a, &b);
	if(a==b) {
		puts("0");
		return 0;
	}
	for(i = 0; i < b; i++) multiply(sa, a, lena);
	for(i = 0; i < a; i++) multiply(sb, b, lenb);
	reverse(sa, sa+lena);
	reverse(sb, sb+lenb);
	x = bigger(sa, sb, lena, lenb);
	if(x > 0) {
		sub(res, sa, sb, lena, lenb);
		printf("%s\n", res);
	}
	else {
		sub(res, sb, sa, lenb, lena);
		printf("-%s\n", res);
	}
	//system("pause");
	return 0;
}
