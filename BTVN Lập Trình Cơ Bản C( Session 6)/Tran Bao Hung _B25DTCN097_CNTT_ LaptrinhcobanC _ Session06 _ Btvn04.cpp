#include <stdio.h>
int main() {
    int n, i;
    do{
        printf("Nhap mot so nguyen duong tu 1 den 10: ");
        scanf("%d", &n);
        if(n < 1 || n > 10)
            printf("Loi: So nhap vao phai nam trong khoang 1 - 10. Vui long nhap lai!\n");
    }while(n < 1 || n > 10);
    printf("\n=== Bang cuu chuong %d ===\n", n);
    for(i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }
    return 0;
}
