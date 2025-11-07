#include <stdio.h>

int main() {
    int n, i, x, tong = 0;

    printf("Nh?p s? lu?ng ph?n t? trong dãy: ");
    scanf("%d", &n);

    printf("Nh?p các s?: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        if (x % 2 != 0)
            tong += x;
    }

    printf("T?ng các s? l? trong dãy là: %d\n", tong);
    return 0;
}

