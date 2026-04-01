#include <iostream>
using namespace std;

double sum(double s)
{
	int n;
	cin >> n;
	if (n != 0) {
		s += n;
		sum(s);
	}
	else {
		return s;
	}
}
int main() {
	double s = 0;
	cout << sum(s);
}