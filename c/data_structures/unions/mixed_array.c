int main(void) {
	typedef union {
		int i;
		double d;
	} Number;
	
	Number numbers[10];
	numbers[0].i = 5;
	numbers[1].d = 3.0;
}