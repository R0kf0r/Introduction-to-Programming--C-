#include <iostream>
using namespace std;

int main() {
	int n, m, k = 1, l = 1, i = 0, j = 0, fl = 0, u, y;
	int a[100][100];

	cin >> n >> m;

	u = n;
	y = m;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			a[i][j] = 1000;
		}
	}

	while (n > 0 && m > 0) {
		fl = 0;
		while (fl != 1) {
			if (k == 1) {
				if (a[i][j] == 1000) {
					a[i][j] = l;
				}
				else {
					j -= 2;
					i++;
					fl = 1;
					k = 2;
				}
				j++;
			}
			if (k == 2) {
				if (a[i][j] == 1000) {
					a[i][j] = l;
				}
				else {
					i -= 2;
					j--;
					fl = 1;
					k = 3;
				}
				i++;
			}
			if (k == 3) {
				if (a[i][j] == 1000) {
					a[i][j] = l;
				}
				else {
					j += 2;
					i--;
					fl = 1;
					k = 4;
				}
				j--;
			}
			if (k == 4) {
				if (a[i][j] == 1000) {
					a[i][j] = l;
				}
				else {
					i += 2;
					j++;
					fl = 1;
					n--;
					l--;
					m--;
					k = 1;
				}
				i--;
			}
			l++;
		}
	}

	for (int i = 0; i < u; i++) {
		for (int j = 0; j < y; j++) {
			cout.width(4);
			cout << a[i][j];
		}
		cout << endl;
	}
}