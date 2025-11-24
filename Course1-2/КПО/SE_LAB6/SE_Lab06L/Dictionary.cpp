#include "Dictionary.h"

	Dictionary::Entry Dictionary::Entry::operator= (Dictionary::Entry x) {
		this->id = x.id;
		for (int i = 0; x.name[i] != '\0'; i++)
		{
			this->name[i] = x.name[i];
			this->name[i + 1] = '\0';
		}
		if (x.name[0] == '0') this->name[0] = '\0';
		return x;
	}
	Dictionary::Entry::Entry(int x, const char* c) {
		id = x;
		for (int i = 0; c[i] != '\0'; i++) {
			name[i] = c[i];
			name[i + 1] = '\0';
		}
	}
	Dictionary::Entry::Entry()
	{
		id = 0;
		name[0] = '\0';
	}
	Dictionary::Instance Dictionary::Create(const char* name, int Size) {
		if (strlen(name) > DICTNAMEMAXSIZE) throw THROWC2;
		if (Size > DICTMAXSIZE) throw THROWC1;
		Dictionary::Instance x;
		x.maxSize = Size;
		x.size = 0;
		for (int i = 0; name[i] != '\0'; i++)
		{
			x.name[i] = name[i];
			x.name[i + 1] = '\0';
		}
		x.dict = new Dictionary::Entry[DICTMAXSIZE];
		return x;
	}
	void Dictionary::AddEntry(Instance& x, Entry c) {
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
	Dictionary::Entry Dictionary::GetEntry(Dictionary::Instance& x, int chose) {
		if (chose > x.size) throw THROWG1;
		return x.dict[chose - 1];
	}
	void Dictionary::DelEntry(Dictionary::Instance& x, int chose) {
		if (chose - 1 > x.size) throw THROWD1;
		Entry Null = { 0, "0" };
		x.dict[chose - 1] = Null;
		x.size--;
	}
	void Dictionary::UpdEntry(Dictionary::Instance& x, int chose, Dictionary::Entry c) {
		if (chose > x.size) throw THROWU1;
		for (int i = 0; i < x.size; i++) {
			if (i == chose - 1) continue;
			if (c.id == x.dict[i].id) throw THROWU2;
		}
		x.dict[chose - 1] = c;
	}
	void Dictionary::Print(Dictionary::Instance& d) {
		std::cout << "----- " << d.name << " -----" << std::endl;
		for (int i = 0; i < d.size + 1; i++) {
			if (d.dict[i].id != 0)
				std::cout << d.dict[i].id << ". " << d.dict[i].name << std::endl;
		}
	}
	void Dictionary::Delete(Dictionary::Instance& x) {
		delete[] x.dict;
	}