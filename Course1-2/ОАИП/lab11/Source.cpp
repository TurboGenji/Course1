#include <iostream>
#include <conio.h>
using namespace std;

struct Node {
	int data;
	Node* left;
	Node* right;
	Node() {
		data = NULL;
		left = right = NULL;
	}
};

class Tree {
	Node* tree;
	Node** ends;
	int endings = 0;
public:
	Tree() {
		tree = new Node;
		ends = new Node * [1];
		ends[0] = tree;
	}
	void insert(int x) {
		Node* temp = tree;
		bool add = false;

		do {// цикл продолжаетс€, пока не будет найдет пустой элемент, куда можно записать
			bool divide = false;
			if (add = (temp->left == NULL && temp->right == NULL && temp->data == NULL))// запись
			{
				temp->data = x;
				if (divide && temp != tree)// запись нахождени€ нового конца ветвей
				{
					endings++;
					Node** tempor = new Node * [endings];
					for (int i = 0; i < endings; i++) tempor[i] = ends[i];
					delete[] ends;
					ends = new Node * [endings];
					for (int i = 0; i < endings; i++) ends[i] = tempor[i];
					ends[endings] = temp;
					delete[] tempor;
				}
				else// запись нахождени€ продолжени€ одной из ветвей
				{
					int i = 0;
					for (; i <= endings && (ends[i]->left != temp && ends[i]->right != temp); i++);
					ends[i] = temp;
				}
			}
			else {// определение в какую ветвь будет направлена информаци€ и переход в эту ветвь
				if (x < temp->data)
				{
					if (temp->left == NULL) temp->left = new Node;
					divide = temp->right != NULL;
					temp = temp->left;
				}
				else {
					if (temp->right == NULL) temp->right = new Node;
					divide = temp->left != NULL;
					temp = temp->right;
				}
			}
		} while (add != true);
	}
	int searchOnEnds(int x) {// проверка на схожесть искомого с концами
		int count = 0;
		for (int i = 0; i <= endings; i++) if (x == ends[i]->data) count++;
		return count;
	}
};

int main() {
	setlocale(LC_ALL, "ru");
	char input;
	Tree example;
	do {//интерфейс
		system("cls");
		int x;
		cout << "„то вы хотите сделать?\n";
		cout << "1. ƒобавить элемент\n";
		cout << "2. ѕосмотреть сколько окончаний схожих с числом\n";
		cout << "3. ¬ыход (ESC)\n";
		input = _getch();
		switch (input) {
		case '1': cout << "¬ведите число:\n";
			cin >> x;
			example.insert(x);
			break;
		case '2':
			cout << "¬ведите число:\n";
			cin >> x;
			cout << "ќкончаний с таким же значени€ми: " << example.searchOnEnds(x);
			_getch();
			break;
		case '3': exit(NULL);
		}
	} while (input != char(27));
}