#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
	double n, a;
	cin >> n;
	a = n - trunc(n);
	cout << a;
}