#include <iostream>
using namespace std;

int main() {
	int a[1000][1000];
	int n, m, max, temp;
	cin >> m >> n;

	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}
	if (n > m) {
		max = n;
	}
	else {
		max = m;
	}

	for (int i = 0; i < max; i++) {
		for (int j = 0; j < max; j++) {
			if ((i != j)&&(i < j)) {
				temp = a[i][j];
				a[i][j] = a[j][i];
				a[j][i] = temp;	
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