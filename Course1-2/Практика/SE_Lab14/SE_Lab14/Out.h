#pragma once

namespace Out {
	struct OUT{
		unsigned char* text;
		int size = 0;
		int line = 0;
		int col = 0;
		bool result = true;
		OUT() {
			text = new unsigned char[1];
		}
	};
	void out(wchar_t*, OUT result);
}