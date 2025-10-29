#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, reverseN = 0;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("So am, lay gia tri tuyet doi.\n");
        n = -n;
    }

    if (n == 0) {
        printf("0\n");
        return 0;
    }

    temp = n;

    while (temp > 0) {
        reverseN = reverseN * 10 + (temp % 10);
        temp /= 10;
    }

    printf("Cac chu so cua so la: ");
    while (reverseN > 0) {
        int chuSo = reverseN % 10;
        printf("%d ", chuSo);
        reverseN /= 10;
    }

    printf("\n");
    return 0;
}
