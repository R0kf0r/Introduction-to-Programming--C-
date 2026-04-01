#include <vector>
#include <iostream>
#include <cmath>
#include <math.h>
#include <float.h> 

using namespace std;

int main() {
	int n, k = 0;
	n = 8;

	vector <int> a(n);
	vector <int> b(n);

	for (int i = 0; i < n; i++)
	{
		cin >> a[i] >> b[i];
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (i != j) {
				if ((fabs(a[i] - a[j]) == fabs(b[i] - b[j])) || (a[i] == a[j]) || (b[i] == b[j])) {
					k++;
				}
			}
		}
	}
	if (k == 0) {
		cout << "NO";
	}
	else {
		cout << "YES";
	}
}
