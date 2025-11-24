#include "Heap.h"
#include <iostream>
#include <conio.h>
#include <locale>
using namespace std;
heap::CMP cmpAAA(void* a1, void* a2)  //Функция сравнения
{
#define A1 ((AAA*)a1)
#define A2 ((AAA*)a2)
	heap::CMP
		rc = heap::EQUAL;
	if (A1->x > A2->x)
		rc = heap::GREAT;
	else
		if (A2->x > A1->x)
			rc = heap::LESS;
	return rc;
#undef A2
#undef A1 
}
//-------------------------------
int main()
{
	srand(time(NULL));
	setlocale(LC_ALL, "rus");
	int k, choice;
	heap::Heap h1 = heap::create(30, cmpAAA);
	heap::Heap h2 = heap::create(30, cmpAAA);
	for (;;)
	{
		system("cls");
		cout << "1 - вывод кучи на экран" << endl;
		cout << "2 - добавить элемент" << endl;
		cout << "3 - удалить максимальный элемент" << endl;
		cout << "4 - удалить минимальный элемент" << endl;
		cout << "5 - удалить i-ый элемент" << endl;
		cout << "6 - объединить две кучи в одну" << endl;
		cout << "0 - выход" << endl;
		cout << "Сделайте выбор" << endl;  cin >> choice;
		switch (choice)
		{
		case 0:  exit(0);
		case 1:  h1.scan(0);
			_getch();
			break;
		case 2: {	AAA* a = new AAA;
			cout << "введите ключ" << endl; 	cin >> k;
			a->x = k;
			h1.insert(a);
		}
			  break;
		case 3:   h1.extractMax();
			break;
		case 4:
			h1.extractMin();
			break;
		case 5:
			int i;
			std::cout << "Введите номер\n";
			cin >> i;
			h1.extractI(i);
			_getch();
			break;
		case 6:
			for (int i = 0; i < 10; i++) {
				AAA* a = new AAA;
				a->x = rand() % 50;
				h2.insert(a);
			}
			h1.uniteHeaps(h2);
			break;
		default:  cout << endl << "Введена неверная команда!" << endl;
		}
	} return 0;
}
