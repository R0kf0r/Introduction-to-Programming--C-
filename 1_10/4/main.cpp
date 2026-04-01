#include <iostream>
#include <string>
using namespace std;

int main() {
	string s;
	int k = 0;

	getline(cin, s);

	for (auto c : s) {
		if (c == ' ') {
			k++;
		}
	}
	cout << k + 1;
}