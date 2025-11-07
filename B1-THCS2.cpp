#include <stdio.h>

int main() {
    char ten[50];
    int tuoi;

    printf("Nh?p tên: ");
    scanf("%s", ten);
    printf("Nh?p tu?i: ");
    scanf("%d", &tuoi);

    printf("Tên b?n là %s, b?n %d tu?i.\n", ten, tuoi);
    return 0;
}

