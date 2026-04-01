#include <iostream>
using namespace std;
int main()
{
	int a, b, c, a1, b1, c1, m1, m2, m3, M1, M2, M3;
	cin >> a >> b >> c >> a1 >> b1 >> c1;
	if (a1 >= b1 && a1 >= c1) {
		if (b1 >= c1) {
			m1 = c1;
			m2 = b1;
			m3 = a1;
		}
		else if (c1 >= b1) {
			m1 = b1;
			m2 = c1;
			m3 = a1;
		}

	}
	else if (b1 >= c1 && b1 >= a1) {
		if (a1 >= c1) {
			m1 = c1;
			m2 = a1;
			m3 = b1;
		}
		else if (c1 >= a1) {
			m1 = a1;
			m2 = c1;
			m3 = b1;
		}
	}
	else {
		if (b1 >= a1) {
			m1 = a1;
			m2 = b1;
			m3 = c1;
		}
		else if (a1 >= b1) {
			m1 = b1;
			m2 = a1;
			m3 = c1;
		}
	}
	if (a >= b && a >= c) {
		if (b >= c) {
			M1 = c;
			M2 = b;
			M3 = a;
		}
		else if (c >= b) {
			M1 = b;
			M2 = c;
			M3 = a;
		}

	}
	else if (b >= c && b >= a) {
		if (a >= c) {
			M1 = c;
			M2 = a;
			M3 = b;
		}
		else if (c >= a) {
			M1 = a;
			M2 = c;
			M3 = b;
		}
	}
	else {
		if (b >= a) {
			M1 = a;
			M2 = b;
			M3 = c;
		}
		else if (a >= b) {
			M1 = b;
			M2 = a;
			M3 = c;
		}
	}
	if (((m1 <= M1) && (m2 <= M2) && (m3 < M3)) || 
		((m1 <= M1) && (m2 < M2) && (m3 <= M3)) || ((m1 < M1) && (m2 <= M2) && (m3 <= M3))) {
		cout << "The first box is larger than the second one";
	}
	else if (((m1 >= M1) && (m2 >= M2) && (m3 > M3)) ||
		((m1 >= M1) && (m2 > M2) && (m3 >= M3)) || ((m1 > M1) && (m2 >= M2) && (m3 >= M3))) {
		cout << "The first box is smaller than the second one";
	}
	else if ((m1 == M1) && (m2 == M2) && (m3 == M3)) {
		cout << "Boxes are equal";
	}
	else {
		cout << "Boxes are incomparable";
	}
	return 0;
}