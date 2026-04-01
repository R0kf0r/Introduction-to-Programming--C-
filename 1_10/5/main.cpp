#include <iostream>
#include <string>
using namespace std;

int main() {
	string s1, s2;
	int i = 0;
	string a[100];
	getline(cin, s1);
	for (auto c : s1) {
		a[i] = c;
		i++;
	}
	for (int k = i; k >= 0; k--) {
		s2 += a[k];
	}
	if (s1 == s2) {
		cout << "yes";
	}
	else {
		cout << "no";
	}
}