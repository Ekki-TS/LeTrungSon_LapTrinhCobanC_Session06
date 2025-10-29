#include <stdio.h>

int main() {
    int a, b, tempA, tempB, ucln, bcnn;

    printf("Nhap so thu nhat: ");
    scanf("%d", &a);

    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 1;
    }

    tempA = a;
    tempB = b;

    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    ucln = a;

    bcnn = (tempA * tempB) / ucln;

    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", tempA, tempB, bcnn);

    return 0;
}
