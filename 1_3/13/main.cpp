#include <iostream>
using namespace std;
int main() 
{
	int v;
	cin >> v;
	cout << ((v % 100) + 1) - ((( v / 100 - (v / 1000) * 10) * 10) + (v / 1000));
	return 0;
}