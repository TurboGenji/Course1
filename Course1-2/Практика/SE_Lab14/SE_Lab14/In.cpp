#include "stdafx.h"
#include "In.h"
#include "Error.h"
#include "Out.h"


using namespace std;
namespace In
{
	IN getin(wchar_t infile[], Out::OUT &whereto)
	{
		IN in;
		in.size = 0; in.lines = 1; in.ignor = 0;
		int col = 1;
		unsigned char* text = new unsigned char[IN_MAX_LEN_TEXT]; //динамический массив ддя храниния символов из файла
		whereto.text = new unsigned char[IN_MAX_LEN_TEXT];

		ifstream fin(infile);
		if (!fin.is_open())
			throw ERROR_THROW(110);

		while (in.size < IN_MAX_LEN_TEXT)
		{
			char c;
			fin.get(c);
			unsigned char x = c;

			if (fin.eof())
			{
				text[in.size] = '\0';
				break;
			}
			switch (in.code[x])
			{
			case in.T:
				text[in.size] = x;
				in.size++;
				col++;
				break;
			case in.I:
				in.ignor++;
				col++;
				break;
			case in.F:
				whereto.line = in.lines;
				whereto.col = col;
				whereto.size = in.size;
				for (int i = 0; i < in.size; i++) {
					whereto.text[i] = text[i];
				}
 				throw ERROR_THROW_IN(111, in.lines, col);
				break;
			default:
				text[in.size] = in.code[x];
				in.size++;
				col++;
				break;
			}
			if (x == IN_CODE_ENDL)
			{
				in.lines++;
				col = 1;
			}
		}
		if (!fin.eof())
		{
			throw ERROR_THROW(113);
		}
		in.text = text;
		return in;
	}
}