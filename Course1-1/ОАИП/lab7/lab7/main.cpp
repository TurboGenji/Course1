#include <iostream>
using namespace std;

void main() {
	float f, t=1.0, y=1.7, c, d;
	f = -125 * pow(10, -6);
	while (t <= 2.0) {
		c = 2 * sin(f / 2) + log(t);
		if (c >= 0.3) {
			d = y * exp(-2 * t) + f;
		}
		else {
			d = y - pow(y, 3);
		}
		cout << c << " " << d << "\n";
		t = t + 0.1;
	}
}