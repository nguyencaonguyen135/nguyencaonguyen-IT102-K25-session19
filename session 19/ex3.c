#include <stdio.h>

float average(int *arr, int n) {
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += *(arr + i);  
    }

    return (float)sum / n;
}

int main() {
    int n;
    int arr[100];

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", arr + i);  
    }

    printf("Gia tri trung binh cua mang = %.2f\n", average(arr, n));

    return 0;
}

