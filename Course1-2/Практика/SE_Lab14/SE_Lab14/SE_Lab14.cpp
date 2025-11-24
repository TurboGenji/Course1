#include "stdafx.h"
#include <iostream>
#include <cwchar>
#include <time.h>

#include "Error.h"		//обработка ошибок
#include "Parm.h"		//обработка параметров
#include "Log.h"		//работа с протоколом
#include "In.h"			//ввод исходного файла

using namespace std;


int _tmain(int argc, _TCHAR* argv[])
{
	setlocale(LC_ALL, "ru");


	/*cout << "--------- тест geterror ---------\n\n";
	try { throw ERROR_THROW(100); }
	catch (Error::ERROR e)
	{
		cout << "Ошибка " << e.id << ": " << e.message << "\n\n";
	};


	cout << "--------- тест geterrorin ---------\n\n";
	try { throw ERROR_THROW_IN(111, 7, 7); }
	catch (Error::ERROR e)
	{
		cout << "Ошибка " << e.id << ": " << e.message << ", строка " << e.inext.line << ", позиция " << e.inext.col << " \n\n";
	};


	cout << "--------- тест getparm ---------\n\n";
	 try {
	  Parm::PARM parm = Parm::getparm(argc, argv);
	  wcout << "-in:" << parm.in << ", -out:" << parm.out << ", -log:" << parm.log << "\n\n";
	 }
	 catch (Error::ERROR e)
	 {
	  cout << "Ошибка " << e.id << ": " << e.message << "\n\n";
	 }*/
	Parm::PARM tparm;
	In::IN in;
	Out::OUT result;
	 try
	 {
		Parm::PARM parm = Parm::getparm(argc, argv);
		tparm = parm;
		in = In::getin(parm.in, result);
	  cout << in.text << endl;
	  cout << "Всего символов: " << in.size << endl;
	  cout << "Всего строк: " << in.lines << endl;
	  cout << "Пропущено: " << in.ignor << endl;
	  Out::out(parm.out, result);
	 }
	 catch (Error::ERROR e)
	 {
		 result.result = false;
		 Out::out(tparm.out, result);
	  cout << "Ошибка " << e.id << ": " << e.message << endl;
	  cout << "Cтрока " << e.inext.line << " позиция " << e.inext.col << "\n\n";
	 }

	Log::LOG log = Log::INITLOG;

	try
	{
		Parm::PARM parm = Parm::getparm(argc, argv);
		log = Log::getlog(parm.log);
		Log::WriteLine(log, (char*)"Тест", (char*)" без ошибок \n", "");
		Log::WriteLine(log, (wchar_t*)L"Тест", (wchar_t*)L" без ошибок \n", L"");
		Log::WriteLog(log);
		Log::WriteParm(log, parm);
		In::IN in = In::getin(parm.in, result);
		Log::WriteIn(log, in);
		Log::Close(log);
	}
	catch (Error::ERROR e)
	{
		Log::WriteError(log, e);
	};

	return 0;
}
