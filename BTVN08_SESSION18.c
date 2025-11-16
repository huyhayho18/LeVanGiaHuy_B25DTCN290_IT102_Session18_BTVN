#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap vao mot chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString, "\n")] = '\0';
    char *ptrInput = inputString;
    char *ptrReverse = reverseString;
    int len = strlen(inputString);
    ptrReverse += len - 1;
    for (int i = 0; i < len; i++) {
        *ptrReverse = *ptrInput;
        ptrReverse--;
        ptrInput++;
    }
    reverseString[len] = '\0';
    printf("Chuoi goc: %s\n",inputString);
    printf("Chuoi dao: %s\n",reverseString);

    return 0;
}
