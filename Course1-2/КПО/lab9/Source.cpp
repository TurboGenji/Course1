#include "varparm.h"
using namespace varparm;
using namespace std;

int main() {
	cout << varparm::ivarparm(4, 1, 2, 3, 4) << endl;
	cout << varparm::svarparm(4, 1, 2, 3, 4) << endl;
	cout << varparm::fvarparm(3.0, 5.0, 2.0, FLT_MAX) << endl;
	cout << varparm::dvarparm(3.0, 5.0, DBL_MAX) << endl;
	return 0;
}