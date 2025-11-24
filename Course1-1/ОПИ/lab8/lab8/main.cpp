#include <iostream>
using namespace std;

int getSum(int a, int b) {
	return a + b;
}
int getMul(int a, int b) {
	return a * b;
}

int main() {
	int parm1 = 5;
 	for (int i = 0; i < 5; i++) {
		int parm2 = parm1 + i;
		int result_Sum = getSum(parm1, parm2);
		cout << "i= " << i;
		cout << " getSum(" << parm1 << "," << parm2 << ")=" << result_Sum << endl;
	}
	int resutl_getMul = getMul(2, 3);
	cout << resutl_getMul << endl;
	system("PAUSE");
	return 0;
}