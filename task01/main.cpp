#include "logic.h"

int main() {
	int a = 11, b = 22, c = 33;

	cout << "before: a = " << a << ", b = " << b << ", c = " << c << endl;

	shift_right(a, b, c);

	cout << "before: a = " << a << ", b = " << b << ", c = " << c << endl;

	return 0;
}