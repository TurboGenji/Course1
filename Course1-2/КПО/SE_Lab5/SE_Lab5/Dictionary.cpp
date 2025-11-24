#include <iostream>
#include "Dictionary.h"
#include <Windows.h>

namespace Dictionary {
	Instance Create(char* name, int Size) {
		Instance x;
		int Length = 0;
		for (int i = 0; name[i] != '\0'; i++) {
			Length++;
			if (Length > DICTNAMEMAXSIZE) throw THROWC2;
		}
		if (Size > DICTMAXSIZE) throw THROWC1;
		x.maxSize = Size;
		x.size = 0;
		for (int i = 0; name[i] != '\0'; i++) 
		{
			x.name[i] = name[i];
			x.name[i + 1] = '\0';
		}
		x.dict = new Entry[DICTMAXSIZE];
		return x;
	}
	Instance Create(const char* name, int Size) {
		Instance x;
		int Length = 0;
		for (int i = 0; name[i] != '\0'; i++) {
			Length++;
			if (Length > DICTNAMEMAXSIZE) throw THROWC2;
		}
		if (Size > DICTMAXSIZE) throw THROWC1;
		x.maxSize = Size;
		x.size = 0;
		for (int i = 0; name[i] != '\0'; i++)
		{
			x.name[i] = name[i];
			x.name[i + 1] = '\0';
		}
		x.dict = new Entry[DICTMAXSIZE];
		return x;
	}
	void AddEntry(Instance& x, Entry c) {
		if (x.size + 1 > x.maxSize) throw THROWA1;
		for (int i = 0; i < x.size + 1; i++) 
		{
			if (x.dict[i].id == c.id) throw THROWA2;
			if (x.dict[i].id == 0) {
				x.dict[i] = c;
				break;
			}
		}
		x.size++;
	}
	Entry GetEntry(Instance& x, int chose) {
		if (chose > x.size) throw THROWG1;
		return x.dict[chose - 1];
	}
	void DelEntry(Instance& x, int chose) {
		Entry Null = { 0, "0" };
		if (chose - 1 > x.size) throw THROWD1;
		x.dict[chose - 1] = Null;
		x.size--;
	}
	void UpdEntry(Instance& x, int chose, Entry c) {
		if (chose > x.size) throw THROWU1;
		for (int i = 0; i < x.size; i++) {
			if (i == chose - 1) continue;
			if (c.id == x.dict[i].id) throw THROWU2;
		}
		x.dict[chose - 1] = c;
	}
	void Print(Instance& d) {
		std::cout << "----- " << d.name << " -----" << std::endl;
		for (int i = 0; i < d.size + 1; i++) {
			if (d.dict[i].id != 0)
			std::cout << d.dict[i].id << ". " << d.dict[i].name << std::endl;
		}
	}
	void Delete(Instance& x) {
		delete[] x.dict;
	}
}