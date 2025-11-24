#pragma once
#include <iostream>
#include <Windows.h>
#define DICTMAXSIZE 100
#define DICTNAMEMAXSIZE 50
#define ENTRYMAXSIZE 40
#define THROWC1 "Create: Превышен размер имени словаря"
#define THROWC2 "Create: Превышен размер максимальный размер экземпляра словаря"
#define THROWA1 "AddEntry: Переполнение словаря"
#define THROWA2 "AddEntry: Дублирование индентификатора"
#define THROWG1 "GetEntry: Не найден элемент"
#define THROWD1 "DelEntry: Не найден элемент"
#define THROWU1 "UpdEntry: Не найден элемент"
#define THROWU2 "UpdEntry: дублирование индентификатора"
namespace Dictionary {
	struct Entry {
		int id;
		char name[ENTRYMAXSIZE];
		Entry operator = (Entry x) {
			this->id = x.id;
			for (int i = 0; x.name[i] != '\0'; i++)
			{
				this->name[i] = x.name[i];
				this->name[i + 1] = '\0';
			}
			if (x.name[0] == '0') this->name[0] = '\0';
			return x;
		}
		Entry(int x, const char* c) {
			id = x;
			for (int i = 0; c[i] != '\0'; i++) {
				name[i] = c[i];
				name[i + 1] = '\0';
			}
		}
		Entry() {
			id = 0;
		}
	};
	struct Instance {
		char name[DICTNAMEMAXSIZE];
		int maxSize;
		int size;
		Entry* dict;
		Instance() {
			this->dict = new Entry[1];
		}
	};
	Instance Create(const char*, int);
	Instance Create(char*, int);
	void AddEntry(Instance&, Entry);
	Entry GetEntry(Instance&, int);
	void DelEntry(Instance&, int);
	void UpdEntry(Instance&, int, Entry);
	void Print(Instance&);
	void Delete(Instance&);
}
