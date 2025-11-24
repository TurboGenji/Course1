#include <iostream> 
using namespace std;

void main() {
	setlocale(LC_CTYPE, "Rus");
	int a;
	cout << "¬ведите число ";
	cin >> a;
	a = a * a;
	a = a * a;
	cout << "a^4=" << a << endl;
}