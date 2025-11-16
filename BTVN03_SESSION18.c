#include <stdio.h>

void sum(int number01, int number02, int *result) {
	*result = number01 + number02;
}

int main () {
	
	int number01 = 5, number02 = 10;
	int result ;
	sum(number01,number02,&result);;
	printf ("Tong cua hai so la: %d",result);
	
	return 0;
}
