#include <stdio.h>
int main() {
    int a, b, tempA, tempB, UCLN, BCNN;
    printf("Nhap 2 so nguyen duong: ");
    scanf("%d %d", &a, &b);
    if(a <= 0 || b <= 0) {
        printf("Vui long nhap 2 so nguyen duong!\n");
        return 1;
    }
    tempA = a;
    tempB = b;
    while(b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    UCLN = a;
    BCNN = (tempA * tempB) / UCLN;
    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", tempA, tempB, BCNN);
    return 0;
}
