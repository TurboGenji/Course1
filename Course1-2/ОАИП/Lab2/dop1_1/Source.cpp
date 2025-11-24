#include <iostream>
#include <fstream>
using namespace std;

int main() {
	ifstream out("TEXT1.txt");
	ofstream in("TEXT2.txt");
	char buff[100];
	for (int i = 0; !out.eof(); i++) {//создаем цикл где берем строку
		out.getline(buff, 100);
		if (i % 2 != 0) { // проверка на четность строки
			in << buff << endl;
		}
	}
}