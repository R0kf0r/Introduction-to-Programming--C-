#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
	double p, x, y;
	cin >> p >> x >> y;
	cout << trunc((x + 0.01 * y) / 100 * (100 + p)) << " " << int(((x + 0.01 * y) / 100 * (100 + p)) * 100) % 100;
}