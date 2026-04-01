#include <iostream>
#include <cmath>
using namespace std;

bool IsPointInArea(double x, double y) {
	return (((((-1-x)*(-1-x)+(1-y)*(1-y))<=4)&&(y>=-x)&&(y>=(2*x+2))) ||
		((((-1-x)*(-1-x)+(1-y)*(1-y)) >= 4))&&(y<=-x)&&(y<=(2*x+2)));
}

int main() {
	double x, y;
	cin >> x >> y;
	if (IsPointInArea(x, y) == 1) {
		cout << "YES";
	}
	else {
		cout << "NO";
	}
	return 0;
}