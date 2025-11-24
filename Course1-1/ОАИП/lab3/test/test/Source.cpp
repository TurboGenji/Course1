#include <iostream>

int main() {
	int m = 6;
	float x = 1.4, z = 0.05 * pow(10, -5), y, w;
	y = sqrt(1 + x) - cos(2 / m);
	w = 0.6 * z - 2 * exp(-2 * y * m);
	std::cout << "y=" << y << " w=" << w << std::endl;
	return 0;
}
