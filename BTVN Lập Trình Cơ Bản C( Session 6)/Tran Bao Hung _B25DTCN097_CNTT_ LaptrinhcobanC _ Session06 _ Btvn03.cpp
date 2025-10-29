#include <stdio.h>
int main() {
    int N, i;
    int tong = 0;
    do{
        printf("Nhap N = ");
        scanf("%d", &N);
        if(N <= 0)
            printf("Vui long nhap so nguyen duong!\n");
    }while(N <= 0);
    for(i = 1; i <= N; i++) {
        tong += i;
    }
    printf("Tong = %d\n", tong);
    return 0;
}
