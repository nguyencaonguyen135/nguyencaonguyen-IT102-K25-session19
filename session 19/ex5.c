#include <stdio.h>

int compareArrays(int *a, int *b, int n) {
    for (int i = 0; i < n; i++) {
        if (*(a + i) != *(b + i)) {   
            return 0;  
        }
    }
    return 1;  
}

int main() {
    int n;
    int a[100], b[100];

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    printf("\nNhap cac phan tu cua mang a:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", a + i);
    }

    printf("\nNhap cac phan tu cua mang b:\n");
    for (int i = 0; i < n; i++) {
        printf("b[%d] = ", i);
        scanf("%d", b + i);
    }

    if (compareArrays(a, b, n) == 1) {
        printf("\nHai mang giong nhau.\n");
    } else {
        printf("\nHai mang khac nhau.\n");
    }

    return 0;
}

