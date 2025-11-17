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
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    float avg = average(arr, n);
    printf("Gia tri trung binh cua mang = %.2f\n", avg);

    return 0;
}

