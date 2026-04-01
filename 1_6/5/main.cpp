#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
	double p, x, y, k;
	cin >> p >> x >> y >> k;
	p = 1 + 0.01 * p;
	x = 100 * x + y;
	while (k != 0)
	{
		x = (trunc(x * p));
		k--;
	}
	cout << trunc(x / 100) << " " << int(x) % 100;
	return 0;
}