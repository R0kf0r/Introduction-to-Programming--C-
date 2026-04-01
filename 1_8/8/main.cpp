#include <iostream>
using namespace std;

int main() {
	int a[100][100];
	int n, m, k, o = 0, fl = 0;
	cin >> n >> m;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> a[i][j];
		}
	}
	cin >> k;

		for (int i = 0; i < n; i++) {
			o = 0;
			for (int j = 0; j < m; j++) {
				if (a[i][j] == 0) {
					o++;
				}
				else {
					o = 0;
				}
				if (o == k) {
					cout << i + 1;
					fl = 1;
				}
			}
			if (fl == 1) {
				break;
			}
		}
	
	if (fl == 0) {
		cout << 0;
	}
	return 0;
}