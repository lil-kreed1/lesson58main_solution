void shift_right(int& a, int& b, int& c) {
	a = a + b;
	b = a - b;
	a = a - b;

	b = b + c;
	c = b - c;
	b = b - c;
}