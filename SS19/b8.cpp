#include <stdio.h>
#include <math.h>
int isPrime(int x) {
    if (x < 2) return 0;
    for (int i = 2; i <= sqrt(x); i++)
        if (x % i == 0) return 0;
    return 1;
}

void inputArray(int *arr, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < *n; i++) {
        scanf("%d", arr + i);
    }
}

void printEven(int *arr, int n) {
    printf("Cac so chan: ");
    for (int i = 0; i < n; i++)
        if (*(arr + i) % 2 == 0)
            printf("%d ", *(arr + i));
    printf("\n");
}

void printPrime(int *arr, int n) {
    printf("Cac so nguyen to: ");
    for (int i = 0; i < n; i++)
        if (isPrime(*(arr + i)))
            printf("%d ", *(arr + i));
    printf("\n");
}

void reverseArray(int *arr, int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = *(arr + i);
        *(arr + i) = *(arr + n - 1 - i);
        *(arr + n - 1 - i) = temp;
    }
}

void sortAscending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (*(arr + i) > *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
}

void sortDescending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (*(arr + i) < *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
}

int search(int *arr, int n, int x) {
    for (int i = 0; i < n; i++)
        if (*(arr + i) == x) return i;
    return -1;
}


int main() {
    int arr[100];
    int n = 0;
    int choice;

    do {
        printf("\n====== MENU ======\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In cac phan tu chan\n");
        printf("3. In cac phan tu nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Tim kiem phan tu\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            inputArray(arr, &n);
            break;

        case 2:
            printEven(arr, n);
            break;

        case 3:
            printPrime(arr, n);
            break;

        case 4:
            reverseArray(arr, n);
            printf("Da dao nguoc mang!\n");
            break;

        case 5: {
            int option;
            printf("\n--- MENU SAP XEP ---\n");
            printf("1. Tang dan\n");
            printf("2. Giam dan\n");
            printf("Lua chon: ");
            scanf("%d", &option);

            if (option == 1) {
                sortAscending(arr, n);
                printf("Da sap xep tang dan!\n");
            } else if (option == 2) {
                sortDescending(arr, n);
                printf("Da sap xep giam dan!\n");
            } else {
                printf("Lua chon khong hop le!\n");
            }
            break;
        }

        case 6: {
            int x;
            printf("Nhap gia tri can tim: ");
            scanf("%d", &x);
            int pos = search(arr, n, x);

            if (pos != -1)
                printf("Tim thay tai vi tri %d\n", pos);
            else
                printf("Khong tim thay!\n");
            break;
        }

        case 7:
            printf("Thoat chuong trinh!\n");
            break;

        default:
            printf("Lua chon khong hop le!\n");
        }

    } while (choice != 7);

    return 0;
}

