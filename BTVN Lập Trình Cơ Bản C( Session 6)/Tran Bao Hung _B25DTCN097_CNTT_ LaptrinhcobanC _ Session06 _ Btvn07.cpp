#include <stdio.h>
int UCLN(int a, int b) {
    while (a != b) {
        if (a > b)
            a = a - b;
        else
            b = b - a;
    }
    return a;
}
int main() {
    int x, y;
    printf("Nhap hai so nguyen duong: ");
    scanf("%d %d", &x, &y);
    if (x <= 0 || y <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 1;
    }
    printf("Uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", x, y, UCLN(x, y));

    return 0;
}
