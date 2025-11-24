#pragma once
#include "Dictionary.h"

char* fail() {
	char failTest[51];
	for (int i = 0; i < 51; i++) failTest[i] = i;
	return failTest;
}

void Workout() {
	try {
		Dictionary::Instance d1 = Dictionary::Create("Преподаватели", 5);
		Dictionary::Entry e1 = { 1, "Гладкий" }, e2 = { 2, "Веялкин" }, e3 = { 3, "Смелов" }, e4 = { 4, "Урбанович" }, e5 = { 5, "Пацей" };
		Dictionary::AddEntry(d1, e1);
		Dictionary::AddEntry(d1, e2);
		Dictionary::AddEntry(d1, e3);
		Dictionary::AddEntry(d1, e4);
		Dictionary::Entry ex2 = Dictionary::GetEntry(d1, 4);
		Dictionary::DelEntry(d1, 2);
		Dictionary::Entry newentry1 = { 6, "Гурин" };
		Dictionary::UpdEntry(d1, 3, newentry1);
		Dictionary::Print(d1);
		Dictionary::Instance d2 = Dictionary::Create("Студенты", 5);
		Dictionary::Entry s1 = { 1, "Иванов" }, s2 = { 2, "Петров" }, s3 = { 3, "Сидоров" };
		Dictionary::AddEntry(d2, s1);
		Dictionary::AddEntry(d2, s2);
		Dictionary::AddEntry(d2, s3);
		Dictionary::Entry newentry3 = { 3, "Николаев" };
		Dictionary::UpdEntry(d2, 3, newentry3);
		Dictionary::Print(d2); 
		Delete(d1); 
		Delete(d2);
	}
	catch (const char* e) {
		std::cout << e << std::endl;
	};
	std::cout << std::endl;
	return;
}


#define FailNumber 1
#define Instance Dictionary::Instance
#define Entry Dictionary::Entry

#ifndef FailNumber
#error Number of Failure isn't found
#endif

#if FailNumber == 1
#define CreateFail_1() x = Dictionary::Create(fail(), 1);
#endif
#if FailNumber == 2
#define CreateFail_2(a) x = Dictionary::Create(a, DICTMAXSIZE + 1);
#endif
#if FailNumber == 3
#define AddFail_1(a, b, c) d = Dictionary::Create(a, 1); Dictionary::AddEntry(d, b); Dictionary::AddEntry(d, c);
#endif
#if FailNumber == 4
#define AddFail_2(a, b) d = Dictionary::Create(a, 2); Dictionary::AddEntry(d, b); Dictionary::AddEntry(d, b);
#endif
#if FailNumber == 5
#define GetFail(input) d = Dictionary::Create(input, 1); b = Dictionary::GetEntry(d, 2);
#endif
#if FailNumber == 6
#define DelFail(input) d = Dictionary::Create(input, 1); Dictionary::DelEntry(d, 2);
#endif
#if FailNumber == 7
#define UpdFail_1(a, b) Dictionary::UpdEntry(a, b);
#endif
#define Workout() Workout();

#ifdef CreateFail_1()
#ifdef CreateFail_2(a)
#error Defined more than 1 macros
#endif
#ifdef AddFail_1(a, b, c)
#error Defined more than 1 macros
#endif
#ifdef AddFail_2(a, b)
#error Defined more than 1 macros
#endif
#ifdef GetFail(input)
#error Defined more than 1 macros
#endif
#ifdef DelFail(input)
#error Defined more than 1 macros
#endif
#ifdef UpdFail_1(a, b)
#error Defined more than 1 macros
#endif
#endif 

#ifdef CreateFail_2()
#ifdef CreateFail_1(a)
#error Defined more than 1 macros
#endif
#ifdef AddFail_1(a, b, c)
#error Defined more than 1 macros
#endif
#ifdef AddFail_2(a, b)
#error Defined more than 1 macros
#endif
#ifdef GetFail(input)
#error Defined more than 1 macros
#endif
#ifdef DelFail(input)
#error Defined more than 1 macros
#endif
#ifdef UpdFail_1(a, b)
#error Defined more than 1 macros
#endif
#endif 

#ifdef AddFail_1(a, b, c)
#ifdef CreateFail_1(a)
#error Defined more than 1 macros
#endif
#ifdef CreateFail_2()
#error Defined more than 1 macros
#endif
#ifdef AddFail_2(a, b)
#error Defined more than 1 macros
#endif
#ifdef GetFail(input)
#error Defined more than 1 macros
#endif
#ifdef DelFail(input)
#error Defined more than 1 macros
#endif
#ifdef UpdFail_1(a, b)
#error Defined more than 1 macros
#endif
#endif 

#ifdef AddFail_2(, b)
#ifdef CreateFail_1(a)
#error Defined more than 1 macros
#endif
#ifdef CreateFail_2()
#error Defined more than 1 macros
#endif
#ifdef GetFail(input)
#error Defined more than 1 macros
#endif
#ifdef AddFail_1(a, b, c)
#error Defined more than 1 macros
#endif
#ifdef DelFail(input)
#error Defined more than 1 macros
#endif
#ifdef UpdFail_1(a, b)
#error Defined more than 1 macros
#endif
#endif 

#ifdef GetFail(input)
#ifdef CreateFail_1(a)
#error Defined more than 1 macros
#endif
#ifdef CreateFail_2()
#error Defined more than 1 macros
#endif
#ifdef AddFail_2(a, b)
#error Defined more than 1 macros
#endif
#ifdef AddFail_1(a, b, c)
#error Defined more than 1 macros
#endif
#ifdef DelFail(input)
#error Defined more than 1 macros
#endif
#ifdef UpdFail_1(a, b)
#error Defined more than 1 macros
#endif
#endif 

#ifdef DelFail(input)
#ifdef CreateFail_1(a)
#error Defined more than 1 macros
#endif
#ifdef CreateFail_2()
#error Defined more than 1 macros
#endif
#ifdef AddFail_2(a, b)
#error Defined more than 1 macros
#endif
#ifdef AddFail_1(a, b, c)
#error Defined more than 1 macros
#endif
#ifdef GetFail(input)
#error Defined more than 1 macros
#endif
#ifdef UpdFail_1(a, b)
#error Defined more than 1 macros
#endif
#endif 

#ifdef UpdFail_1(a, b)
#ifdef CreateFail_1(a)
#error Defined more than 1 macros
#endif
#ifdef CreateFail_2()
#error Defined more than 1 macros
#endif
#ifdef AddFail_2(a, b)
#error Defined more than 1 macros
#endif
#ifdef AddFail_1(a, b, c)
#error Defined more than 1 macros
#endif
#ifdef DelFail(input)
#error Defined more than 1 macros
#endif
#ifdef GetFail(input)
#error Defined more than 1 macros
#endif
#endif 

#ifndef CreateFail_1()
#define CreateFail_1() std::cout << "Ошибка не создана\n";
#endif
#ifndef CreateFail_2(a)
#define CreateFail_2() std::cout << "Ошибка не создана\n";
#endif
#ifndef AddFail_1(a, b, c)
#define AddFail_1(a, b, c) std::cout << "Ошибка не создана\n";
#endif
#ifndef AddFail_2(a, b)
#define AddFail_2(a, b) std::cout << "Ошибка не создана\n";
#endif
#ifndef GetFail(input)
#define GetFail(input) std::cout << "Ошибка не создана\n";
#endif
#ifndef DelFail(input)
#define DelFail(input) std::cout << "Ошибка не создана\n";
#endif
#ifndef UpdFail_1(a, b)
#define UpdFail_1(a, b) std::cout << "Ошибка не создана\n";
#endif