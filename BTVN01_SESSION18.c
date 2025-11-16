#include <stdio.h>

int main () {
	
	int number = 8;
	int *Ptrnumber = &number;
	printf ("Dia chi cua bien la: %p\n",&number);
	printf ("Gia tri cua bien la: %d\n",*Ptrnumber);
	
	return 0;
}
