#include <iostream>
#include <cmath>
using namespace std;

bool IsPointInSquare(double x, double y) {
	return (fabs(x) + fabs(y) <= 1);
}

int main() {
	double x, y;
	cin >> x >> y;
	if (IsPointInSquare(x, y) == 1) {
		cout << "YES";
	}
	else {
		cout << "NO";
	}
	return 0;
}