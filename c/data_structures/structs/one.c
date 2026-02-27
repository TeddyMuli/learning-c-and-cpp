#include <stdio.h>
struct part {
	int number;
	char name[50];
	int on_hand;
} part1 = {1, "Teddy", 10},
part2 = {2, "Muli", 20},
part3 = {.name="Ndaisi", .on_hand=30, .number=3},
part4; // Designated initializer

int arr[5] = {[0] = 1};

struct {
	int a[10];
} a1, a2;

int main(void) {
	a1.a[0] = 1;
	a2 = a1;
	part4 = part1;
	
	printf("%d\n", a2.a[0]);
	return 0;
}