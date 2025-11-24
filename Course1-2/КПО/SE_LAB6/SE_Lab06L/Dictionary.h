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
		Entry operator = (Entry);
		Entry(int x, const char* c);
		Entry();
	};
	struct Instance {
		char name[DICTNAMEMAXSIZE];
		int maxSize;
		int size;
		Entry* dict;
	};
	Instance Create(const char*, int);
	void AddEntry(Instance&, Entry);
	Entry GetEntry(Instance&, int);
	void DelEntry(Instance&, int);
	void UpdEntry(Instance&, int, Entry);
	void Print(Instance&);
	void Delete(Instance&);
}
