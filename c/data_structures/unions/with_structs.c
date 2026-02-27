#include <stdio.h>
#include <string.h>
int main(void) {
	typedef struct {
		int number;
		double price;
		int item_type;
		union {
			struct {
				char title[50];
				char author[50];
				int num_pages;
			} book;
			
			struct {
				char design[50];
			} mug;
			
			struct {
				char design[50];
				int colors;
				int sizes;
			} shirt;
		} item;
	} catalog_item;
	
	catalog_item c;
	strcpy(c.item.mug.design, "cats");
	printf("%s\n", c.item.mug.design);
	printf("%s\n", c.item.shirt.design);	
}
