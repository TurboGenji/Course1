#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	std::vector <int> v{ 1,2,3,4,5,6,7,8,9,10 };
	int target1 = 3;
	int num_items1 = std::count(v.begin(), v.end(), target1);
	cout << "Число: " << target1 << " Количество: " << num_items1 << endl;
	int num_items2 = std::count_if(v.begin(), v.end(), [](int i) {return i % 3 == 0; });
	cout << "Числа кратные 3: " << num_items2 << endl;
	cout << endl << "  Лямбда, захват переменных" << endl;
	for (auto i : v) [i]() {if (i % 3 == 0) cout << i << ' '; }();
	cout << endl << "  Лямбда с параметрами" << endl;
	for (auto i : v) [](auto i) {if (i % 3 == 0) cout << i << ' '; }(i);
	cout << endl << "  Лямбда без параметров" << endl;
	for (auto i : v) [i] {if (i % 3 == 0) cout << i << ' '; }();
}