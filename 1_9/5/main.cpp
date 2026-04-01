#include <iostream>
#include <cmath>
using namespace std;

bool IsPointInCircle(double x, double y, double xc, double yc, double r) {
	return ((x-xc)*(x-xc) + (y - yc)*(y-yc) <= r*r);
}

int main() {
	double x, y, xc, yc, r;
	cin >> x >> y >> xc >> yc >> r;
	if (IsPointInCircle(x, y, xc, yc, r) == 1) {
		cout << "YES";
	}
	else {
		cout << "NO";
	}
	return 0;
}