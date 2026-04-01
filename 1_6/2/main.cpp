#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
	double n, a;
	cin >> n;
	a = trunc((n - trunc(n)) * 10);
	cout << a;
}