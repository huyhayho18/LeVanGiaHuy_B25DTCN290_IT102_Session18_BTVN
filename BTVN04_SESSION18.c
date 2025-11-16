#include <stdio.h>

void print(int *array, int size) {
	int i;
	printf ("Cac phan tu trong mang la: ");
	for (i = 0; i < size; i++) {
		printf ("%d ",*(array + i));
	}
}

int main () {
	
	int array[] = {1,2,3,4,5,6};
	int size = sizeof(array) / sizeof(int);
	print(&array,size);
	
	return 0;
}
