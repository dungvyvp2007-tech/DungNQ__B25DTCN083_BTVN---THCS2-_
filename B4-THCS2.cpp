#include <stdio.h>

int main() {
    int tuoi;

    printf("Nh?p tu?i: ");
    scanf("%d", &tuoi);

    if (tuoi < 12)
        printf("Tr? em\n");
    else if (tuoi >= 13 && tuoi <= 17)
        printf("Thanh thi?u niên\n");
    else if (tuoi >= 18 && tuoi <= 59)
        printf("Ngu?i l?n\n");
    else
        printf("Ngu?i cao tu?i\n");

    return 0;
}

