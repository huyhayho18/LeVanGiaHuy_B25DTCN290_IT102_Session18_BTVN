#include <stdio.h>

void arrange(int *array, int size) {
	int i, j;
	for (i = 0; i < size - 1; i++) {
		for (j = 0; j < size - i - 1; j++) {
			if (*(array + j) < *(array +j + 1)) {
				int temp = *(array + j);
				*(array + j) = *(array + j + 1);
				*(array + j + 1) = temp;
			}
		}
	}
}

int main () {
	
	int array[] = {1,2,3,4,5,6};
	int size = sizeof(array) / sizeof(int);
	arrange(array, size);
	printf ("Cac phan tu trong mang la: ");
	int i;
	for (i = 0; i < size; i++) {
		printf ("%d ",array[i]);
	}
	
	return 0;
}
