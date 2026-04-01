#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
	double s = 0;
	int n, i = 0;
	cin >> n;

	while (n != 0) {
		s = s + n;
		i++;
		cin >> n;
	}
	cout << setprecision(11) << fixed << s / i;

	return 0;
}