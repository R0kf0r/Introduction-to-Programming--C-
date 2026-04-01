#include <iostream>
using namespace std;

int main() {
	int n, m, p, q, temp;
	cin >> n >> m;
	int a[100][100];

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> a[i][j];
		}
	}
	cin >> p >> q;
	for (int j = 0; j < m; j++) {
		if (j == p) {
			for (int y = 0; y < n; y++) {
				temp = a[y][j];
				a[y][j] = a[y][q];
				a[y][q] = temp;
			}
				
		}
			
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
	return 0;
}