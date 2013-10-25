#include <cstdio>
using namespace std;

int main() {
	char s1[8], s2[8];
	int bull, cows, i, j;
	//freopen("in.txt", "r", stdin);
	//freopen("out.txt", "w", stdout);
	scanf("%s %s", s1, s2);
	bull = 0;
	for(i = 0; i < 4; i++) {
		if(s1[i] == s2[i]) {
			bull++;
			s1[i] = s2[i] = ' ';
		}
	}
	cows = 0;
	for(i = 0; i < 4; i++) {
		if(s1[i] == ' ') continue;
		for(j = 0; j < 4; j++) {
			if(s1[i] == s2[j]) {
				cows++;
				s2[j] = ' ';
			}
		}
	}
	printf("%d %d\n", bull, cows);
	return 0;
}
