#include <stdio.h>

int main() {
    int so;

    printf("Nh?p s?: ");
    scanf("%d", &so);

    if (so % 2 == 0)
        printf("S? %d là ch?n\n", so);
    else
        printf("S? %d là l?\n", so);

    return 0;
}

