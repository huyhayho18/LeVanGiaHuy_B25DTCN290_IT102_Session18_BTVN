#include <stdio.h>

void search(int *array, int size) {
	int value, i;
	printf ("Nhap phan tu can tim kiem: ");
	scanf ("%d",&value);
	for (i = 0; i < size; i++) {
		if (*(array + i) == value) {
			printf ("So %d o vi tri index: %d\n",value,i);
		}
	}
}

int main () {
	
	int array[] = {1,2,3,4,5,6};
	int size = sizeof(array) / sizeof(int);
	search(&array,size);
	
	return 0;
}
