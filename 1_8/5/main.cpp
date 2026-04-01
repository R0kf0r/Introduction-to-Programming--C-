#include <iostream>
using namespace std;

int main() {
	int n, flag = 0;
	int a[100][100];
	cin >> n;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (a[i][j] != a[j][i]) {
				flag = 1;
			}
		}
	}
	if (flag == 1) {
		cout << "NO";
	}
	else {
		cout << "YES";
	}
	return 0;
}