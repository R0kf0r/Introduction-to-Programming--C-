#include <iostream>
using namespace std;
int main() 
{
	int n, j, k, n1, j1, k1;
	cin >> n >> j >> k >> n1 >> j1 >> k1;
	cout << (3600 * n1 + 60 * j1 + k1) - (3600 * n + 60 * j + k);
}