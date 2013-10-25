#include <iostream>
#include <algorithm>
using namespace std;

int main() {
	int P, M, C, K, R, V;
	cin >> P >> M >> C >> K >> R >> V;
	cout << min( P / K, min( M / R, C / V ) ) << endl;
	return 0;
}
