#include "stdafx.h"
#include "Out.h"


namespace Out {
	void out(wchar_t* outing, OUT result) {
		ofstream out(outing);
		if (!result.result) {
			out << "Failed on line: " << result.line;
			out << "\nAt point: " << result.col << endl;
			out << "Checked part: ";
			for (int i = 0; i < result.size; i++) {
				out << *(result.text + i);
			}
		}
		else {
			out << "Success";
		}
	}
}