#include <stdio.h>

void update(int *array, int *size) {
	int value, pos;
	printf ("Nhap gia tri can cap nhat: ");
	scanf ("%d",&value);
	printf ("Nhap vi tri can cap nhat: ");
	scanf ("%d",&pos);
	int i;
	for (i = (*size); i > pos; i--) {
		*(array + i) = *(array + i - 1);
    }
    array[pos] = value;
    (*size)++;
}

int main () {
	
	int array[] = {1,2,3,4,5,6};
	int size = sizeof(array) / sizeof(int);
	update(array, &size);
	printf ("Cac phan tu trong mang la: ");
	int i;
	for (i = 0; i < size; i++) {
		printf ("%d ",array[i]);
	}
	
	return 0;
}
