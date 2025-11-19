#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr = NULL;
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Nhap so luong phan tu: ");
            scanf("%d", &n);

            arr = (int*)malloc(n * sizeof(int));

            for (int i = 0; i < n; i++) {
                printf("arr[%d] = ", i);
                scanf("%d", (arr + i));
            }
        }

        else if (choice == 2) {
            if (n == 0) printf("Mang rong\n");
            else {
                printf("Cac phan tu: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", *(arr + i));
                }
                printf("\n");
            }
        }

        else if (choice == 3) {
            printf("Do dai mang: %d\n", n);
        }

        else if (choice == 4) {
            if (n == 0) printf("Mang rong\n");
            else {
                int tong = 0;
                for (int i = 0; i < n; i++) {
                    tong += *(arr + i);
                }
                printf("Tong cac phan tu: %d\n", tong);
            }
        }

        else if (choice == 5) {
            if (n == 0) printf("Mang rong\n");
            else {
                int max = *arr;
                for (int i = 1; i < n; i++) {
                    if (*(arr + i) > max) max = *(arr + i);
                }
                printf("Phan tu lon nhat: %d\n", max);
            }
        }

    } while (choice != 6);

    free(arr);
    return 0;
}

