#include <iostream>
#include <locale>
using namespace std;

#define randomize int(float(float(rand()) / float(RAND_MAX))* 9 + 1);
#define MAX 10

int stackSize = 10;

class stack {
	int* sta;
	int* stackTop; 
	int* bottom;
public:
	stack() {//конструктор по умолчанию
		this->sta = new int[MAX];
		this->bottom = sta;
		this->stackTop = this->sta + MAX;
	}
	stack(int x) {//конструктор стэка
		this->sta = new int[x];
		this->bottom = sta;
		this->stackTop = this->sta + x;
	}
	void push(int x) {//запись числа в стэк
		if (this->sta < this->stackTop) {
			*(this->sta) = x;
			(this->sta)++;
		}
	}
	int pop() {//удаление числа
		if (this->sta > this->bottom) {
			this->sta--;
		}
		return *(this->sta);
	}
	int top() {// возвращает число наверху стэка
		return *(sta - 1);
	}
	bool empty() { //проверка на конец стэка
		return (this->sta > this->bottom);
	}
	~stack() {//деструктор
		this->sta = this->bottom;
		delete[] this->sta;
	}
};



int main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	stack Stack1, Stack2, Stack;
	for (int i = 0; i < stackSize; i++) {//создаю рандомизацию для  элементов стеков от 1 до 10
		int l = randomize;
		Stack1.push(l);
		l = randomize;
		Stack2.push(l);
	}
	int temp[3][10];
	int checked = 0;
	for (int i = 0; i < stackSize; i++) {
		temp[0][i] = Stack1.pop();
		temp[1][i] = Stack2.pop();
	}
	for (int i = 0; i < stackSize; i++) {
		bool here = false;
		if (checked > 0) {//проверка на повторения
			for (int d = 0; d < stackSize && !here; d++) here = (temp[0][i] == temp[2][d]);
		}
		for (int d = 0; d < stackSize && !here; d++) {//проврека на повторения в стэках
			here = (temp[0][i] == temp[1][d]);
		}
		if (!here) {//запись
			Stack.push(temp[0][i]);
			temp[2][checked++] = temp[0][i];
		}
	}
	for (; Stack.empty();) cout << Stack.pop() << ' ';//вывод
	return 0;
}