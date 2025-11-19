#include <stdio.h>
#include <stdlib.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int *arr = NULL;
    int n = 0;
    int choice;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap vao mot phan tu va tim kiem\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Nhap so luong phan tu: ");
            scanf("%d", &n);

            arr = (int*)malloc(n * sizeof(int));

            for (int i = 0; i < n; i++) {
                printf("arr[%d] = ", i);
                scanf("%d", arr + i);
            }
        }

        else if (choice == 2) {
            if (n == 0) printf("Mang rong\n");
            else {
                printf("Cac so chan: ");
                for (int i = 0; i < n; i++) {
                    if (*(arr + i) % 2 == 0) printf("%d ", *(arr + i));
                }
                printf("\n");
            }
        }

        else if (choice == 3) {
            if (n == 0) printf("Mang rong\n");
            else {
                printf("Cac so nguyen to: ");
                for (int i = 0; i < n; i++) {
                    if (isPrime(*(arr + i))) printf("%d ", *(arr + i));
                }
                printf("\n");
            }
        }

        else if (choice == 4) {
            if (n == 0) printf("Mang rong\n");
            else {
                for (int i = 0; i < n / 2; i++) {
                    int temp = *(arr + i);
                    *(arr + i) = *(arr + n - 1 - i);
                    *(arr + n - 1 - i) = temp;
                }
                printf("Da dao nguoc mang\n");
            }
        }

        else if (choice == 5) {
            if (n == 0) printf("Mang rong\n");
            else {
                int sub;
                printf("\n--- Sap xep mang ---\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Lua chon: ");
                scanf("%d", &sub);

                if (sub == 1) {
                    for (int i = 0; i < n - 1; i++) {
                        for (int j = i + 1; j < n; j++) {
                            if (*(arr + i) > *(arr + j)) {
                                int temp = *(arr + i);
                                *(arr + i) = *(arr + j);
                                *(arr + j) = temp;
                            }
                        }
                    }
                    printf("Da sap xep tang dan\n");
                }

                else if (sub == 2) {
                    for (int i = 0; i < n - 1; i++) {
                        for (int j = i + 1; j < n; j++) {
                            if (*(arr + i) < *(arr + j)) {
                                int temp = *(arr + i);
                                *(arr + i) = *(arr + j);
                                *(arr + j) = temp;
                            }
                        }
                    }
                    printf("Da sap xep giam dan\n");
                }
            }
        }

        else if (choice == 6) {
            if (n == 0) printf("Mang rong\n");
            else {
                int x, found = 0;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);

                for (int i = 0; i < n; i++) {
                    if (*(arr + i) == x) {
                        printf("Tim thay %d tai vi tri arr[%d]\n", x, i);
                        found = 1;
                    }
                }
                if (!found) printf("Khong tim thay phan tu\n");
            }
        }

    } while (choice != 7);

    free(arr);
    return 0;
}

